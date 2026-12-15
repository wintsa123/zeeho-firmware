// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de68ea
// 地址：0x2de68ea
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de69e2) */

undefined4
FUN_ram_02de68ea(int param_1,undefined4 param_2,uint param_3,int param_4,ulonglong *param_5)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;

  if (*(char *)(param_1 + 0x368) == '\0') {
    return 0xfffffffb;
  }
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    uVar4 = param_3;
    if (((*(int *)(param_1 + 0x410) != -1) || (*(int *)(param_1 + 0x414) != -1)) &&
       (*(int *)(param_1 + 0xc0) == 1)) {
      uVar4 = param_3 - *(int *)(param_1 + 0x410);
      param_4 = (param_4 - *(int *)(param_1 + 0x414)) - (uint)(param_3 < uVar4);
      if (param_4 < 0) {
        uVar4 = 0;
        param_4 = 0;
      }
    }
    lVar6 = FUN_ram_02d10d20(uVar4,param_4,90000,0);
    if (*(uint *)(param_1 + 0x364) == 0) {
      return 0xfffffffb;
    }
    if (0xffffffff < lVar6) {
      return 0xffffffee;
    }
    if (((int)((ulonglong)lVar6 >> 0x20) == 0) && (*(uint *)(param_1 + 0x364) < (uint)lVar6)) {
      return 0xffffffee;
    }
    uVar2 = lVar6 * *(longlong *)(param_1 + 0x388);
    *param_5 = uVar2;
    uVar3 = *(ulonglong *)(param_1 + 8);
    if (uVar2 <= *(ulonglong *)(param_1 + 8)) {
      uVar3 = uVar2;
    }
    *(uint *)param_5 = (uint)uVar3 & 0xffffffe0;
    *(int *)((int)param_5 + 4) = (int)(uVar3 >> 0x20);
  }
  else {
    if (*(int *)(param_1 + 0xc0) == 1) {
      uVar4 = *(int *)(param_1 + 0x3d8) + param_3;
      bVar1 = uVar4 < param_3;
      uVar5 = uVar4 - *(int *)(param_1 + 0x3e0);
      param_3 = uVar5 - *(int *)(param_1 + 1000);
      param_4 = ((((param_4 + *(int *)(param_1 + 0x3dc) + (uint)bVar1) - *(int *)(param_1 + 0x3e4))
                 - (uint)(uVar4 < uVar5)) - *(int *)(param_1 + 0x3ec)) - (uint)(uVar5 < param_3);
      if (param_4 < 0) {
        param_3 = 0;
        param_4 = 0;
      }
    }
    lVar6 = FUN_ram_02d10d20(param_3,param_4,90000,0);
    if ((0xffffffff < lVar6) ||
       (((int)((ulonglong)lVar6 >> 0x20) == 0 && (*(uint *)(param_1 + 0x400) < (uint)lVar6)))) {
      return 0xffffffee;
    }
    lVar6 = lVar6 * *(longlong *)(param_1 + 0x3f8);
    *(uint *)param_5 = (uint)lVar6 & 0xffffffe0;
    *(int *)((int)param_5 + 4) = (int)((ulonglong)lVar6 >> 0x20);
  }
  return 0;
}
