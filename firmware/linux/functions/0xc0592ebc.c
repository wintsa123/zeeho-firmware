// 功能：释放 zram 元数据：遍历页表槽位释放仍存活的 zsmalloc 对象、销毁 zs pool、释放元数据表并释放 meta。
// 名称：zram_meta_free
// 地址：0xc0592ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

void zram_meta_free(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 >> 0xc | param_4 << 0x14;
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      if (*(int *)(*param_1 + iVar1) != 0) {
        zs_free(param_1[1]);
      }
    } while (uVar3 != uVar2);
  }
  zs_destroy_pool(param_1[1]);
  vfree(*param_1);
  kfree(param_1);
  return;
}
