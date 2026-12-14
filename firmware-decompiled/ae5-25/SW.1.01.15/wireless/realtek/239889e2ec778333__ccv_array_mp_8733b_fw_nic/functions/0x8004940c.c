// 功能：功能未能确认。读写 0x802009c0 的字节，向 0x80204877 写入字节，按 v1 是否为零选择路径，调用 0x80040dcc。
// 名称：FUN_8004940c
// 地址：0x8004940c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 FUN_8004940c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  iVar2 = FUN_80040dcc();
  uVar1 = 0;
  if (iVar2 == 0) {
    func_0x80017730((uint)bRam80204876 * 0x2c + -0x7fdfb1b4,&uStackX_0,0x2c);
    uVar4 = (uint)bRam80204876;
    *(char *)(uVar4 * 0x2c + -0x7fdfb18e) = cRam802009c0;
    cRam802009c0 = cRam802009c0 + '\x01';
    *(undefined1 *)(uVar4 * 0x2c + -0x7fdfb18d) = 0;
    if (cRam802009c0 == '\0') {
      cRam802009c0 = '\x01';
    }
    uVar4 = (uint)bRam80204876;
    uVar1 = *(undefined1 *)(uVar4 * 0x2c + -0x7fdfb18e);
    uVar3 = FUN_800482d4();
    *(undefined4 *)(uVar4 * 0x2c + -0x7fdfb1ac) = uVar3;
    bRam80204876 = bRam80204876 + 1 & 0xf;
    cRam80204877 = cRam80204877 + '\x01';
  }
  return uVar1;
}
