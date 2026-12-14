// 功能：功能未能确认。读写 0x80204861 的字节，向 0x80204862 写入字节，按 s0 是否为零选择路径，调用 0x80040df0。
// 名称：FUN_80049300
// 地址：0x80049300
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  iVar1 = FUN_80040df0();
  if (iVar1 == 0) {
    func_0x8001778c((uint)bRam80204861 * 0x2c + -0x7fdfaf0c,&uStackX_0,0x2c);
    bRam80204861 = 0;
    cRam80204862 = cRam80204862 + '\x01';
  }
  return iVar1 == 0;
}
