SUMMARY = "NVIDIA Linux Open GPU Kernel Modules"
LICENSE = "MIT OR GPL-2.0-only"
LIC_FILES_CHKSUM = "file://COPYING;md5=1d5fa2a493e937d5a4b96e5e03b90f7c"

SRC_URI = " \
    git://github.com/NVIDIA/open-gpu-kernel-modules.git;branch=main;protocol=https \
    file://strncpy-removed-linux-7.2.patch;patchdir=kernel-open \
    file://drm-atomic-state-to-commit-linux-7.2.patch;patchdir=kernel-open \
"

SRCREV = "57130a2702d565be81200ea2e114abcb0455e8bb"

inherit module

# S = "${WORKDIR}/git"

MODULES_MODULE_SYMVERS_LOCATION = "kernel-open"

PACKAGECONFIG[preempt-kernel] = "IGNORE_PREEMPT_RT_PRESENCE=1,,"
PACKAGECONFIG ?= " \
    ${@bb.utils.contains('PREEMPT_RT', '1', 'preempt-kernel', '', d)} \
"

EXTRA_OEMAKE += " \
    ARCH='${TARGET_ARCH}' \
    TARGET_ARCH='${HOST_ARCH}' \
    SYSSRC='${STAGING_KERNEL_DIR}' \
    SYSOUT='${STAGING_KERNEL_BUILDDIR}' \
"

do_install:append() {
    install -d ${D}${includedir}/nvidia
    install -m 0644 -D ${S}/kernel-open/nvidia/nv-p2p.h ${D}${includedir}/nvidia/nv-p2p.h
}

RPROVIDES:${PN} += " \
    kernel-module-nvidia \
    kernel-module-nvidia-drm \
    kernel-module-nvidia-modeset \
    kernel-module-nvidia-peermem \
    kernel-module-nvidia-uvm \
"

RCONFLICTS:${PN} += " \
    nvidia-display-driver \
    kernel-module-nouveau \
"

COMPATIBLE_MACHINE:x86-64 = "(.*)"
