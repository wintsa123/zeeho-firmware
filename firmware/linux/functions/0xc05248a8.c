// 功能：磁盘序列迭代器起始：分配迭代器结构并调用 class_dev_iter_init/next 定位第一个块设备。
// 名称：disk_seqf_start
// 地址：0xc05248a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int disk_seqf_start(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar5 = *param_2;
  iVar6 = param_2[1];
  iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_2,0xc0842494,param_4);
  if (iVar3 == 0) {
    return -0xc;
  }
  *(int *)(param_1 + 0x48) = iVar3;
  class_dev_iter_init(iVar3,&DAT_c081c8b4,0);
  do {
    iVar4 = class_dev_iter_next(iVar3);
    if (iVar4 == 0) {
      return 0;
    }
    bVar7 = iVar5 != 0;
    bVar1 = iVar5 != 0;
    bVar2 = iVar6 != 0;
    iVar5 = iVar5 + -1;
    iVar6 = iVar6 + -1 + (uint)bVar7;
  } while (bVar1 || bVar2);
  return iVar4 + -0x68;
}
