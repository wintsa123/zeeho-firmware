// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800355d0、0x80207d7c、0x7fdf8294。
// 名称：FUN_801055d0
// 地址：0x801055d0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800355d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801055d0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = 0;
  if ((bRam80204d30 & 1) != 0) {
    piVar2 = (int *)0x80207d7c;
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        *(byte *)(iVar3 * 0x18 + -0x7fdf8294) = *(byte *)(iVar3 * 0x18 + -0x7fdf8294) & 0xfe;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar3 != 10);
    uVar1 = 1;
  }
  return uVar1;
}
