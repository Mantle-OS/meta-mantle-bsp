include conf/machine/include/machine-base.inc

GRUB_TIMEOUT = "5"
LABELS_LIVE = "install"

SERIAL_CONSOLE = "115200 ttyS0"
SERIAL_CONSOLES = "115200;ttyS0 115200;tty0"

IMAGE_FSTYPES += "wic iso"
WKS_FILE = "x86-grub2-biosplusefi.wks"


PREFERRED_PROVIDER_virtual/xserver ?= "xserver-xorg"
PREFERRED_PROVIDER_virtual/psplash = "plymouth"
SPLASH = "plymouth"



## Linux
APPEND = " rootwait raid=noautodetect trace_clock=local quiet "
KERNEL_IMAGETYPE = "bzImage"
# ESSENTIAL (Must have)
MACHINE_ESSENTIAL_EXTRA_RDEPENDS = " \
    kernel-module-e1000e \
    kernel-module-igb \
    kernel-module-r8169 \
    kernel-module-iwlwifi \
    kernel-module-industrialio \
    kernel-module-btusb \
    kernel-module-hci-uart \
    kernel-module-bnep \
    kernel-module-nls-ascii \
    kernel-module-hid \
    kernel-module-hid-generic \
    kernel-module-usbhid \
"

# Common x86 I2C and SPI controllers
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-i2c-piix4 \
    kernel-module-i2c-designware-pci \
    kernel-module-i2c-amd-mp2-pci \
    kernel-module-i2c-amd-mp2-plat \
    kernel-module-i2c-dev \
    kernel-module-spi-pxa2xx-platform \
    kernel-module-spi-pxa2xx-pci \
    kernel-module-spidev \
"

# SocketCAN and virtual CAN support
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-can \
    kernel-module-can-raw \
    kernel-module-can-bcm \
    kernel-module-can-isotp \
    kernel-module-can-j1939 \
    kernel-module-vcan \
    kernel-module-vxcan \
"

# Container networking, nftables, and virtual interfaces
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-nf-tables \
    kernel-module-nft-chain-nat \
    kernel-module-nft-nat \
    kernel-module-nft-masq \
    kernel-module-nft-ct \
    kernel-module-nft-compat \
    kernel-module-nft-reject \
    kernel-module-nft-reject-inet \
    kernel-module-nft-fib \
    kernel-module-nft-fib-inet \
    kernel-module-ipvlan \
    kernel-module-tun \
"

# DRM
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-i915 \
    kernel-module-amdgpu \
    kernel-module-virtio-gpu \
    kernel-module-bochs \
    kernel-module-cirrus-qemu  \
    kernel-module-qxl \
    kernel-module-vmwgfx \
    kernel-module-simplefb \
    kernel-module-fb-ddc \
    linux-firmware-i915 \
"

# USB gadget and composite device support
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-configfs \
    kernel-module-libcomposite \
    kernel-module-dwc3 \
    kernel-module-dwc3-pci \
    kernel-module-usb-f-acm \
    kernel-module-usb-f-ecm \
    kernel-module-usb-f-ncm \
    kernel-module-usb-f-mass-storage \
    kernel-module-usb-f-hid \
"

# USB Type-C, UCSI, USB4, and role switching
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-typec \
    kernel-module-typec-ucsi \
    kernel-module-ucsi-acpi \
    kernel-module-typec-displayport \
    kernel-module-roles \
    kernel-module-intel-xhci-usb-role-switch \
    kernel-module-thunderbolt \
    kernel-module-thunderbolt-net \
"

# Basic sound support for x86 and virtualized platforms
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-snd-hda-codec-generic \
    kernel-module-snd-hda-codec-alc269 \
    kernel-module-snd-hda-codec-alc882 \
    kernel-module-snd-intel8x0 \
    kernel-module-snd-ac97-codec \
    kernel-module-snd-usb-audio \
    kernel-module-virtio-snd \
"

# Additional filesystem support
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-xfs \
    kernel-module-btrfs \
    kernel-module-f2fs \
    kernel-module-squashfs \
    kernel-module-erofs \
    kernel-module-udf \
    kernel-module-nls-utf8 \
"

# Additional serial, hardware RNG, and NVRAM support
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-8250-exar \
    kernel-module-8250-lpss \
    kernel-module-intel-rng \
    kernel-module-amd-rng \
    kernel-module-via-rng \
    kernel-module-nvram \
"

# Bluetooth controller support
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-btusb \
    kernel-module-btintel \
    kernel-module-btintel-pcie \
    kernel-module-btrtl \
    kernel-module-btbcm \
    kernel-module-btmtk \
    kernel-module-btqca \
"

# Wireless LAN drivers
MACHINE_EXTRA_RRECOMMENDS:append = " \
    kernel-module-iwlwifi \
    kernel-module-iwldvm \
    kernel-module-iwlmvm \
    kernel-module-iwlmld \
    kernel-module-brcmfmac \
    kernel-module-brcmsmac \
    kernel-module-ath9k \
    kernel-module-mt76x2e \
    kernel-module-mt7601u \
    kernel-module-rtl8xxxu \
"
