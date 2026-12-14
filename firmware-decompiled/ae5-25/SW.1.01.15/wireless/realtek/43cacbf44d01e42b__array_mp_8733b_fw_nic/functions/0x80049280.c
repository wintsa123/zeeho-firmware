// 功能：功能未能确认。读写 0x8020485d 的字节，向 0x8020485f 写入字节，按 v1 是否为零选择路径，调用 0x80040de0。
// 名称：FUN_80049280
// 地址：0x80049280
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80049280(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80040de0();
  uVar2 = 0;
  if (iVar1 == 0) {
    if (param_1 != 0) {
      func_0x8001778c(param_1,(uint)bRam8020485d * 0x2c + -0x7fdfb1cc,0x2c);
      *(undefined1 *)((uint)bRam8020485d * 0x2c + -0x7fdfb1a6) = 0;
    }
    bRam8020485d = bRam8020485d + 1 & 0xf;
    cRam8020485f = cRam8020485f + -1;
    uVar2 = 1;
  }
  return uVar2;
}
