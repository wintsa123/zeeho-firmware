// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8003618c、0x100、0x7fdfa15d，返回处理结果。
// 名称：FUN_8010618c
// 地址：0x8010618c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003618c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010618c(int param_1)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *(ushort *)(param_1 + 8);
  if (*(byte *)(param_1 + 10) < 2) {
    if (0x100 < uVar1) {
      return 10;
    }
    iVar2 = -0x7fdfa15d;
    uRam80205e21 = (char)uVar1;
  }
  else {
    if (*(byte *)(param_1 + 10) != 2) {
      return 0xb;
    }
    if (0x100 < uVar1) {
      return 10;
    }
    iVar2 = -0x7fdfa05d;
    uRam80205e22 = (char)uVar1;
  }
  (*pcRam802072a0)(0,((uint)*(byte *)(param_1 + 0xb) + (uint)*puRam80037464) * 0x80 + iRam80037544,
                   iVar2 + iRam8003728c,uVar1,0,0);
  return 0;
}
