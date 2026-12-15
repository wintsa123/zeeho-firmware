// 功能：单条目 seq_file 打开：从 single_open 私有缓存分配回调结构，填入 show 回调与单条 start/next/stop 函数并调用 seq_open，随后把 data 参数存到 seq->private
// 名称：single_open
// 地址：0xc04a8498
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int single_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    puVar1[3] = param_2;
    *puVar1 = 0xc04a7d75;
    puVar1[2] = 0xc04a7d85;
    puVar1[1] = 0xc04a7d95;
    iVar2 = seq_open(param_1,puVar1);
    if (iVar2 != 0) {
      kfree(puVar1);
      return iVar2;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x48) = param_3;
    iVar2 = 0;
  }
  return iVar2;
}
