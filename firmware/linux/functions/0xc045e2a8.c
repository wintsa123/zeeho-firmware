// 功能：更新任务的 CPU 运行积分：读取 task->acct_timexpd 等字段，按 1/HZ 的 tick 增量与当前时间累积到 utime/stime 缩放统计，避免频繁更新。
// 名称：__acct_update_integrals
// 地址：0xc045e2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __acct_update_integrals
               (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(param_1 + 0x178);
  if (iVar7 != 0) {
    uVar2 = param_5 + param_3;
    param_6 = param_6 + param_4 + (uint)CARRY4(param_5,param_3);
    uVar4 = uVar2 - *(uint *)(param_1 + 0x400);
    iVar5 = (param_6 - *(int *)(param_1 + 0x404)) - (uint)(uVar2 < *(uint *)(param_1 + 0x400));
    if (iVar5 != 0 || 9999999 < uVar4) {
      *(uint *)(param_1 + 0x400) = uVar2;
      *(int *)(param_1 + 0x404) = param_6;
      uVar2 = *(uint *)(param_1 + 0x3f0);
      uVar8 = *(int *)(iVar7 + 0x144) + *(int *)(iVar7 + 0x148) + *(int *)(iVar7 + 0x150);
      uVar3 = *(uint *)(param_1 + 0x3f8);
      lVar1 = (ulonglong)uVar8 * (ulonglong)uVar4;
      uVar6 = uVar8 * iVar5 + (int)((ulonglong)lVar1 >> 0x20);
      uVar8 = (uint)lVar1 >> 10 | uVar6 * 0x400000;
      *(uint *)(param_1 + 0x3f0) = uVar2 + uVar8;
      *(uint *)(param_1 + 0x3f4) =
           *(int *)(param_1 + 0x3f4) + (uVar6 >> 10) + (uint)CARRY4(uVar2,uVar8);
      lVar1 = (ulonglong)*(uint *)(iVar7 + 0x54) * (ulonglong)uVar4;
      uVar4 = *(uint *)(iVar7 + 0x54) * iVar5 + (int)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)lVar1 >> 10 | uVar4 * 0x400000;
      *(uint *)(param_1 + 0x3f8) = uVar3 + uVar2;
      *(uint *)(param_1 + 0x3fc) =
           (uVar4 >> 10) + *(int *)(param_1 + 0x3fc) + (uint)CARRY4(uVar3,uVar2);
    }
  }
  return;
}
