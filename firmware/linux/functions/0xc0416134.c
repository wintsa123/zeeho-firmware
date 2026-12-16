// 功能：取得信号量后重设分块分配器基址并调用 dlChunkSuspend。
// 名称：sp_chunk_suspend
// 地址：0xc0416134
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_chunk_suspend(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  down(_DAT_c08362c8 + 0x30);
  if (_DAT_c08362c0 != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x10;
      uVar2 = uVar2 + 1;
      dlRebase(*(undefined4 *)(_DAT_c08362c4 + iVar1 + 8));
      dlChunkSuspend(param_1);
    } while (uVar2 < _DAT_c08362c0);
  }
  up(_DAT_c08362c8 + 0x30);
  return 0;
}
