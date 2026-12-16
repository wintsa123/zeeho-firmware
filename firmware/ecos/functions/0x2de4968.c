// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de4968
// 地址：0x2de4968
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4968(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;

  uVar4 = *(uint *)(param_1 + 0x144);
  if ((uVar4 == 0) || (param_4 < 0)) {
    return 0xffffffff;
  }
  uVar2 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
  if (*(uint *)(param_1 + 0x16c) / uVar4 < uVar2) {
    return 0xffffffee;
  }
  uVar5 = *(uint *)(param_1 + 0x110);
  uVar6 = FUN_ram_02d10d20((int)((ulonglong)param_3 * (ulonglong)uVar4),
                           (int)((ulonglong)param_3 * (ulonglong)uVar4 >> 0x20) + param_4 * uVar4,
                           90000,0);
  uVar7 = FUN_ram_02d10d20(uVar6,uVar5,0);
  lVar1 = (uVar7 & 0xffffffff) * (ulonglong)uVar5;
  uVar4 = (uint)lVar1;
  uVar2 = *(int *)(param_1 + 0x15c) + uVar4;
  uVar4 = (*(int *)(param_1 + 0x15c) >> 0x1f) +
          (int)((ulonglong)lVar1 >> 0x20) + (int)(uVar7 >> 0x20) * uVar5 + (uint)(uVar2 < uVar4) &
          0xfffffe00 | (uVar2 >> 9) << 0x17;
  iVar3 = (uVar2 >> 9) << 9;
  *(uint *)(param_1 + 0x154) = uVar2 & 0x1ff;
  *param_5 = iVar3;
  param_5[1] = uVar4;
  *(int *)(param_1 + 0x180) = iVar3;
  *(uint *)(param_1 + 0x184) = uVar4;
  return 0;
}
