// 功能：计算后台 GC 紧迫度：比较空闲 chunk 数与保留阈值，剩余不足两倍块大小或已用超半返回 0；按剩余比例返回 1 或 2，供后台线程决定回收强度。
// 名称：yaffs_bg_gc_urgency
// 地址：0xc04ee31c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_bg_gc_urgency(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_1 + 0xd70);
  uVar3 = *(int *)(param_1 + 0x14c) * *(int *)(param_1 + 0xc);
  if (uVar3 < uVar2) {
    uVar4 = uVar2 - uVar3;
  }
  else {
    uVar4 = 0;
  }
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x14) != 0) {
    if ((uVar4 < (uint)(*(int *)(param_1 + 0xc) << 1)) || ((uint)((int)uVar2 / 2) < uVar3)) {
      return 0;
    }
    uVar4 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar4 = uVar2 + 3;
    }
    if ((uint)((int)uVar4 >> 2) < uVar3) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}
