FILESEXTRAPATHS:prepend := "${THISDIR}/${BPN}:"

LINUX_VERSION = "7.2.8"
SRCREV = "8d3ae59288f1e7d58d76558a6ee96d533bc5019f"
require linux-mantle.inc

KBUILD_DEFCONFIG:x86-64 = "mantle-x86-64_defconfig"

SRC_URI:append = " \
    file://mantle-x86-64_defconfig;subdir=${BP}/arch/x86/configs \
"

