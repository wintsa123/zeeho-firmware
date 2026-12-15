// 功能：打开 mtdblock 设备：初始化该设备的缓存互斥锁并返回 0。
// 名称：mtdblock_open
// 地址：0xc05acccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdblock_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x5c) == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 1;
    __mutex_init(param_1 + 0x60,"&mtdblk->cache_mutex",&DAT_c0849c48,1,param_4);
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (((*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0x1000) == 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x10), iVar1 != 0)) {
      *(int *)(param_1 + 0x74) = iVar1;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      return 0;
    }
  }
  else {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  return 0;
}
