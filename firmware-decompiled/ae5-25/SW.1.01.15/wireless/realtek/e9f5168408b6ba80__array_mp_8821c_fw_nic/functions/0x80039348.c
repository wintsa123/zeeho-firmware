// 功能：功能未能确认。
// 名称：FUN_80039348
// 地址：0x80039348
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039348(undefined2 param_1)

{
  uint in_v0;
  undefined *in_v1;

  while( true ) {
    *(undefined2 *)(in_v1 + (in_v0 + 0x1c44) * 2) = param_1;
    *(undefined2 *)(in_v1 + (in_v0 + 0x1bc4) * 2) = param_1;
    *(undefined2 *)(in_v1 + (in_v0 + 0x1cc4) * 2 + 4) = param_1;
    *(undefined2 *)(in_v1 + (in_v0 + 0x1d44) * 2 + 4) = param_1;
    in_v0 = in_v0 + 1 & 0xff;
    if (in_v0 == 0x80) break;
    in_v1 = &DAT_802001c8;
    param_1 = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x18b4) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1834) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x17b4) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x19b4) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1a34) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1ab4) * 2) = 0;
  }
  *(undefined4 *)(in_v1 + 0x3988) = 0;
  return;
}
