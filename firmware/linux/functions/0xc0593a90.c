// 功能：手动触发 zsmalloc 内存池整理（compaction）；设备未初始化返回 -EINVAL。
// 名称：compact_store
// 地址：0xc0593a90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 compact_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(param_1 + 0x1a8);
  piVar2 = piVar1 + 3;
  down_read(piVar2);
  if (piVar1[0x23] == 0 && piVar1[0x22] == 0) {
    up_read(piVar2);
    return 0xffffffea;
  }
  zs_compact(*(undefined4 *)(*piVar1 + 4));
  up_read(piVar2);
  return param_4;
}
