// 功能：清除 CMA 区域位图：按对齐粒度计算 bit 范围，在区域 mutex 保护下 bitmap_clear 归还分配标记
// 名称：cma_clear_bitmap
// 地址：0xc048f170
// 组件：Linux
// 反编译器：Ghidra 12.2

void cma_clear_bitmap(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = param_1[3];
  iVar3 = *param_1;
  iVar2 = 1 << (uVar1 & 0xff);
  mutex_lock(param_1 + 4);
  bitmap_clear(param_1[2],(uint)(param_2 - iVar3) >> (uVar1 & 0xff),
               (uint)(-iVar2 & param_3 + -1 + iVar2) >> (uVar1 & 0xff));
  mutex_unlock(param_1 + 4);
  return;
}
