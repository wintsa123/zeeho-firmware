// 功能：在 PTE 上设置 accessed/dirty 等访问标志：比较新旧 PTE 判断是否变化，若变化则调用底层 set_pte 实现写回并做数据/缓存同步，返回是否发生修改。
// 名称：ptep_set_access_flags
// 地址：0xc04844a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 ptep_set_access_flags(int param_1,uint param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint uVar3;

  if (*param_3 == param_4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    uVar3 = param_4;
    if ((param_2 < 0xbf000000) && ((~param_4 & 0x103) == 0)) {
      __sync_icache_dcache(param_4);
      uVar1 = 0x800;
    }
    else {
      uVar1 = 0;
    }
    (*DAT_c078d024)(param_3,param_4,uVar1,DAT_c078d024,uVar3);
    param_2 = param_2 & 0xfffff000;
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,1,param_2 | *(byte *)(*(int *)(param_1 + 0x20) + 0x160),in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  return CONCAT44(param_2,uVar2);
}
