// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_801124ca，根据条件分支处理，读写参数对象字段，使用常量 0x32a、0x32d、0x329。
// 名称：FUN_80112458
// 地址：0x80112458
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112458(byte *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort auStack_10 [4];

  iVar3 = iRam801124dc;
  uVar2 = uRam801124d8;
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0x32a) {
    if (*(byte *)(*(int *)param_1 + 4) >> 1 == 0x3c) {
      *(undefined1 *)(iRam801124dc + 0x42) = 1;
      *(undefined2 *)(iVar3 + 0x1c) = 0;
      (*pcRam801124e0)(0x27,uVar2);
    }
  }
  else {
    if (sVar1 == 0x32d) {
      uVar4 = (uint)*param_1;
    }
    else {
      if (sVar1 != 0x329) goto LAB_801124ca;
      iVar3 = (*pcRam801124e4)(*param_1,param_1[4],auStack_10);
      if (iVar3 != 0) {
        return;
      }
      uVar4 = (uint)auStack_10[0];
    }
    iVar3 = uVar4 * 700 + iRam801124e8;
    if ((*(char *)(iVar3 + 0xb2) == '\x0f') &&
       (iVar3 = (*pcRam801124ec)(*(undefined4 *)(iVar3 + 0x44)), iVar3 == 1)) {
      return;
    }
  }
LAB_801124ca:
  (*pcRam801124f0)(param_1);
  return;
}
