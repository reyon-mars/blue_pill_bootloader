/*************************************************************************
 *   _____ _   _ _   _ __  __ _____ ____      _  _____ ___ ___  _   _    *
 *  | ____| \ | | | | |  \/  | ____|  _ \    / \|_   _|_ _/ _ \| \ | |   *
 *  |  _| |  \| | | | | |\/| |  _| | |_) |  / _ \ | |  | | | | |  \| |   *
 *  | |___| |\  | |_| | |  | | |___|  _ <  / ___ \| |  | | |_| | |\  |   *
 *  |_____|_| \_|\___/|_|  |_|_____|_| \_\/_/   \_\_| |___\___/|_| \_|   *
 *                                                                       *
 *        USB device descriptors and setup request definitions.          *
 *************************************************************************/

#pragma once
#include "stm32f103.hpp"
#include <array>

extern const std::array<u8, 18> g_device_descriptor;

struct SetupPacket_t
{
	u8 bmRequestType;
	u8 bRequest;
	u16 wValue;
	u16 wIndex;
	u16 wLength;
};

static_assert(sizeof(SetupPacket_t) == 8, "SetupPacket_t size mismatch");

extern SetupPacket_t g_pending_setup;

SetupPacket_t read_setup_packet();

void handle_setup_request(const SetupPacket_t& setup);

namespace UsbRequest
{
	constexpr u8 GET_DESCRIPTOR = 6;
	constexpr u8 SET_ADDRESS = 5;
} // namespace UsbRequest

namespace UsbDescriptorType
{
	constexpr u8 DEVICE = 1;
}
