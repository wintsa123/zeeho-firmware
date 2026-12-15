// 功能：高精度睡眠实现：计算绝对到期时间、初始化 hrtimer_sleeper 并启动定时器，调用 do_nanosleep 等待
// 名称：hrtimer_nanosleep
// 地址：0xc0445524
// 组件：Linux
// 反编译器：Ghidra 12.2

int hrtimer_nanosleep(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 auStack_60 [16];
  longlong lStack_50;
  longlong lStack_48;
  int iStack_3c;

  iVar3 = *(int *)(((uint)auStack_68 & 0xffffe000) + 0xc);
  uVar4 = *(uint *)(iVar3 + 0x458);
  iVar6 = *(int *)(iVar3 + 0x45c);
  if (*(int *)(iVar3 + 0x18) < 100) {
    iVar6 = 0;
    uVar4 = 0;
  }
  iStack_64 = param_2;
  __hrtimer_init(auStack_60,param_4);
  lStack_48 = (longlong)*param_1 * 1000000000 + (ulonglong)(uint)param_1[1];
  lStack_50 = lStack_48 + CONCAT44(iVar6,uVar4);
  iVar3 = (int)((ulonglong)lStack_50 >> 0x20);
  lVar1 = lStack_48;
  if (lStack_48 < 0) {
    lVar1 = 0;
  }
  iVar5 = (int)((ulonglong)lVar1 >> 0x20);
  bVar7 = (uint)lVar1 < uVar4;
  if ((int)((iVar5 - iVar6) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)bVar7))) {
    lVar1 = CONCAT44(iVar6,uVar4);
  }
  iVar6 = (int)((ulonglong)lVar1 >> 0x20);
  bVar7 = (uint)lStack_50 < (uint)lVar1;
  if ((int)((iVar3 - iVar6) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar7))) {
    lStack_50 = 0x7fffffffffffffff;
  }
  iVar3 = do_nanosleep(auStack_60,param_3);
  if (iVar3 != 0) {
    return 0;
  }
  if (param_3 == 0) {
    iVar3 = -0x202;
  }
  else {
    if (iStack_64 != 0) {
      iVar3 = update_rmtp(auStack_60,iStack_64);
      if (iVar3 < 1) {
        return iVar3;
      }
    }
    iVar6 = *(int *)(((uint)auStack_68 & 0xffffe000) + 0xc);
    iVar3 = -0x204;
    *(undefined4 *)(iVar6 + 0x1c0) = 0xc06ce9b9;
    uVar2 = *(undefined4 *)(iStack_3c + 8);
    *(longlong *)(iVar6 + 0x1d0) = lStack_50;
    *(undefined4 *)(iVar6 + 0x1c8) = uVar2;
    *(int *)(iVar6 + 0x1cc) = iStack_64;
  }
  return iVar3;
}
