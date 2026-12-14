// 功能：功能未能确认。读写 0x80204878 的字节，向 0x8020487a 写入字节，按 v1 是否为零选择路径，调用 0x80049374。
// 名称：FUN_800494cc
// 地址：0x800494cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800494cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80049374();
  uVar2 = 0;
  if (iVar1 == 0) {
    FUN_800482d4();
    if (param_1 != 0) {
      func_0x80017730(param_1,(uint)bRam80204878 * 0x2c + -0x7fdfaef4,0x2c);
      *(undefined1 *)((uint)bRam80204878 * 0x2c + -0x7fdfaece) = 0;
    }
    bRam80204878 = 0;
    cRam8020487a = cRam8020487a + -1;
    uVar2 = 1;
  }
  return uVar2;
}
