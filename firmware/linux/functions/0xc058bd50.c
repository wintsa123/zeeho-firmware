// 功能：释放 dmam_alloc_noncoherent 的内存：按非一致性路径归还并删除 devres 记录。
// 名称：dmam_free_noncoherent
// 地址：0xc058bd50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058bde8) */
/* WARNING: Removing unreachable block (ram,0xc058bdd6) */

void dmam_free_noncoherent(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if ((param_1 == 0) || (puVar2 = *(undefined4 **)(param_1 + 0xf0), puVar2 == (undefined4 *)0x0)) {
    puVar2 = &DAT_c0805024;
  }
  iStack_2c = param_2;
  iStack_28 = param_3;
  uStack_24 = param_4;
  iVar1 = dma_release_from_coherent(param_1,0x20 - LZCOUNT(param_2 - 1U >> 0xc),param_3);
  if ((iVar1 == 0) && (param_3 != 0 && (code *)puVar2[1] != (code *)0x0)) {
    (*(code *)puVar2[1])(param_1,param_2,param_3,param_4,8);
  }
  iVar1 = devres_destroy(param_1,0xc058bb01,0xc058bee9,&iStack_2c);
  if (iVar1 == 0) {
    warn_slowpath_null("drivers/base/dma-mapping.c",0xa4);
  }
  return;
}
