// 功能：按偏移和长度在 scatterlist 与线性缓冲区之间复制数据，内部先推进游标再按块拷贝，写回时刷新 dcache。
// 名称：scatterwalk_map_and_copy
// 地址：0xc05067a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scatterwalk_map_and_copy
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  uint *puStack_38;
  uint uStack_34;
  undefined1 auStack_30 [32];

  if (param_4 == 0) {
    return;
  }
  puStack_38 = (uint *)scatterwalk_ffwd(auStack_30);
  uStack_34 = puStack_38[1];
  scatterwalk_copychunks(param_1,&puStack_38,param_4,param_5);
  if (param_5 != 0) {
    piVar1 = (int *)((*puStack_38 & 0xfffffffc) + (uStack_34 - 1 >> 0xc) * 0x20);
    if (piVar1[5] << 0x1f < 0) {
      piVar1 = (int *)(piVar1[5] + -1);
    }
    if (-1 < *piVar1 << 0x18) {
      flush_dcache_page();
    }
  }
  return;
}
