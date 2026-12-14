// 功能：写出记录长度 0x42，按当前索引定位 66 字节记录，更新其偏移 1、2 并返回该记录地址。
// 名称：FUN_800456dc
// 地址：0x800456dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_800456dc(byte *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)bRam80206bc2;
  *param_1 = 0x42;
  iVar1 = uVar2 * 0x42;
  *(byte *)(iVar1 + -0x7fdfbd63) = bRam80206bc0 & 1;
  *(undefined1 *)(iVar1 + -0x7fdfbd62) = uRam80206bc1;
  return iVar1 + 0x8020429c;
}
