// 功能：把 jiffies 换算为秒和纳秒组成的 timespec64
// 名称：jiffies_to_timespec64
// 地址：0xc0443588
// 组件：Linux
// 反编译器：Ghidra 12.2

void jiffies_to_timespec64(uint param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (ulonglong)param_1 * 10000000;
  uVar5 = (uint)(uVar1 >> 0x20);
  lVar2 = (uVar1 & 0xffffffff) * 0x36b4a597;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar7 = 0xc94b5a68 < (uint)lVar2;
  uVar3 = (uVar1 & 0xffffffff) * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar4 || CARRY4(uVar4 + 0x89705f41,(uint)bVar7),
                   uVar4 + 0x89705f41 + (uint)bVar7);
  uVar4 = (uint)(uVar3 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar5 * 0x36b4a597 + (uVar3 & 0xffffffff) >> 0x20);
  uVar3 = (ulonglong)uVar5 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4) >>
          0x1d;
  *param_2 = uVar3;
  *(int *)(param_2 + 1) = (int)uVar1 + (int)uVar3 * -1000000000;
  return;
}
