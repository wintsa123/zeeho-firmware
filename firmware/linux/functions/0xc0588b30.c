// 功能：导出 CPU cache 类型编号：满足条件时以十进制输出 cache type 字段值，否则返回 -EINVAL。
// 名称：type_show
// 地址：0xc0588b30
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 type_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;

  cVar6 = s_Unified_c07695a8[8];
  uVar5 = s_Unified_c07695a8._4_4_;
  cVar4 = s_Instruction_c0769598[0xc];
  uVar3 = s_Instruction_c0769598._8_4_;
  uVar2 = s_Instruction_c0769598._4_4_;
  uVar1 = s_Data_c0769590._4_2_;
  iVar7 = **(int **)(param_1 + 0x4c);
  if (iVar7 == 2) {
    *(undefined4 *)param_3 = s_Data_c0769590._0_4_;
    *(undefined2 *)(param_3 + 4) = uVar1;
    return 5;
  }
  if (iVar7 == 4) {
    *(undefined4 *)param_3 = s_Unified_c07695a8._0_4_;
    *(undefined4 *)(param_3 + 4) = uVar5;
    param_3[8] = cVar6;
    return 8;
  }
  if (iVar7 == 1) {
    *(undefined4 *)param_3 = s_Instruction_c0769598._0_4_;
    *(undefined4 *)(param_3 + 4) = uVar2;
    param_3[0xc] = cVar4;
    *(undefined4 *)(param_3 + 8) = uVar3;
    return 0xc;
  }
  return 0xffffffea;
}
