// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8011ad42、LAB_8011ad8c，根据条件分支处理，使用常量 0x200、0xffffffff、0x103。
// 名称：FUN_8011ad18
// 地址：0x8011ad18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ad18(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uStack_1c;
  ushort auStack_18 [6];

  uVar4 = 0;
  uStack_1c = 0;
  iVar2 = (*pcRam8011adcc)(param_2,auStack_18,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = CONCAT13((char)param_2,0x200);
    uStack_1c = 0xffffffff;
    goto LAB_8011ad42;
  }
  if (param_1 == 1) {
    iVar2 = iRam8011add4 + (uint)auStack_18[0] * 700;
    uVar1 = *(undefined1 *)(iVar2 + 0x103);
    uStack_1c._0_3_ =
         CONCAT12(*(undefined1 *)(iVar2 + 0x102),
                  CONCAT11(*(undefined1 *)(iVar2 + 0x101),(char)*(undefined2 *)(iVar2 + 0x7c)));
LAB_8011ad8c:
    uVar4 = (undefined2)((param_2 << 0x18) >> 0x10);
    uStack_1c = CONCAT13(uVar1,(undefined3)uStack_1c);
  }
  else if (param_1 == 2) {
    param_2 = param_2 & 0xff;
    iVar2 = iRam8011add4 + (uint)auStack_18[0] * 700;
    uStack_1c._0_3_ = *(undefined3 *)(iVar2 + 0x104);
    uVar1 = *(undefined1 *)(iVar2 + 0x107);
    goto LAB_8011ad8c;
  }
  uVar3 = CONCAT22(uVar4,0x700);
LAB_8011ad42:
  (*(code *)*puRam8011add0)
            (2,CONCAT13((char)((uint)uVar3 >> 0x18),
                        CONCAT12((char)param_1,(short)CONCAT31((int3)((uint)uVar3 >> 8),0x45))),
             uStack_1c);
  return;
}
