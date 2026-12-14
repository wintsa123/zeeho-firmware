// 功能：功能未能确认。读取 0x80207b24 的字节，比较 v0 与 255。
// 名称：FUN_80051c74
// 地址：0x80051c74
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_80051c74(uint param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  iVar2 = (param_1 & 0xff) * 0x30;
  bVar1 = *(byte *)(iVar2 + -0x7fdf89e7);
  if ((bRam80207b24 & 4) == 0) {
    if (param_2 == 0xff) {
      return 0xff;
    }
    bVar3 = *(byte *)(iVar2 + -0x7fdf89e8) & 0x7f;
    if (bVar3 < (param_2 & 0x7f)) {
      return param_2 & 0x80 | bVar3;
    }
    if ((param_2 & 0x7f) < bVar1) {
      param_2 = bVar1;
    }
  }
  return param_2;
}
