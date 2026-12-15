// 功能：销毁 LZO 缓存：释放压缩工作内存、块数据和缓冲区。
// 名称：regcache_lzo_exit
// 地址：0xc058f7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_lzo_exit(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x108);
  if (piVar4 != (int *)0x0) {
    puVar1 = (undefined4 *)0x0;
    if (*piVar4 != 0) {
      kfree(*(undefined4 *)(*piVar4 + 0x18));
      puVar1 = (undefined4 *)*piVar4;
    }
    piVar3 = piVar4;
    while( true ) {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        kfree(*puVar1);
        kfree(*(undefined4 *)(*piVar3 + 4));
        iVar2 = *piVar3;
      }
      kfree(iVar2);
      if (piVar3 == piVar4 + 7) break;
      piVar3 = piVar3 + 1;
      puVar1 = (undefined4 *)*piVar3;
    }
    kfree(piVar4);
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  return 0;
}
