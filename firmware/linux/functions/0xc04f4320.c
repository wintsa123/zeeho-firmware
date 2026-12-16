// 功能：刷写整个 chunk 缓存：在缓存数组中找出仍带脏数据的项，循环调用 yaffs_flush_file_cache 按对象回写，直到全部刷完。
// 名称：yaffs_flush_whole_cache
// 地址：0xc04f4320
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_flush_whole_cache(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x20);
  do {
    if (iVar3 < 1) {
      return;
    }
    iVar1 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0xdb4) + 0xc);
    while( true ) {
      iVar1 = iVar1 + 1;
      if ((piVar2[-3] != 0) && (*piVar2 != 0)) break;
      piVar2 = piVar2 + 7;
      if (iVar3 == iVar1) {
        return;
      }
    }
    yaffs_flush_file_cache(piVar2[-3],param_2,iVar1,piVar2,param_4);
  } while( true );
}
