// 功能：将 rbtree 缓存块中的脏寄存器打包成 raw 写回硬件并清除 dirty 位，失败报错。
// 名称：regcache_sync_block_raw_flush
// 地址：0xc058e7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_sync_block_raw_flush(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (*param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    iVar1 = __udivsi3(param_4 - param_3,*(undefined4 *)(param_1 + 0xdc));
    *(undefined1 *)(param_1 + 0xfd) = 1;
    iVar1 = _regmap_raw_write(param_1,param_3,*param_2,iVar2 * iVar1);
    if (iVar1 != 0) {
      dev_err(*(undefined4 *)(param_1 + 0x1c),"Unable to sync registers %#x-%#x. %d\n",param_3,
              param_4 - *(int *)(param_1 + 0xdc),iVar1);
    }
    *(undefined1 *)(param_1 + 0xfd) = 0;
    *param_2 = 0;
  }
  return iVar1;
}
