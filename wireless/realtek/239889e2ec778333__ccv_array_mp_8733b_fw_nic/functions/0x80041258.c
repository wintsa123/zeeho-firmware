// 功能：索引超过 4 时返回全 1，否则把索引放入控制字高四位，再按第二参数从 0x560 或 0x564 读出字值。
// 名称：FUN_80041258
// 地址：0x80041258
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80041258(uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = (uint)(param_2 == '\x01') * 4;
  if (4 < (param_1 & 0xff)) {
    return 0xffffffff;
  }
  *puRam802013d8 = param_1 << 0x1c | *puRam802013d8 & uRam8020140c;
  uVar3 = iVar1 + 0x560;
  uVar2 = uVar3 & 0xff00;
  if ((uVar2 == 0x1000) || (uVar2 == 0)) {
    return *(undefined4 *)(iVar1 + 0x560 + iRam80201410);
  }
  return *(undefined4 *)(uVar3 + iRam80201414);
}
