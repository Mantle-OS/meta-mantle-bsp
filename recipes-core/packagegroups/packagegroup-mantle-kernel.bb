SUMMARY = "Mantle OS Kernel groups"
DESCRIPTION = "Package groups providing the drivers for Mantle OS"
LICENSE = "MIT"
PR = "r1"

PACKAGE_ARCH = "${TUNE_PKGARCH}"

inherit packagegroup

ALLOW_EMPTY:${PN} = "1"

PACKAGES = " \
    ${PN} \
    ${PN}-net \
    ${PN}-bus \
    ${PN}-compression \
    ${PN}-graphics \
    ${PN}-networking \
    ${PN}-applications \
"



