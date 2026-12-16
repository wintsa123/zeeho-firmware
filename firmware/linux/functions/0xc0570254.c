// 功能：galcore mmap：检查 fd 私有数据后设置 VMA 缓存标志并把已申请的显存区间映射给用户。
// 名称：drv_mmap
// 地址：0xc0570254
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drv_mmap(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if (param_1 == 0) {
    return 0xffffffe7;
  }
  piVar4 = *(int **)(param_1 + 0x78);
  if ((piVar4 != (int *)0x0) && (iVar2 = *piVar4, iVar2 != 0)) {
    param_2[0x13] = 0;
    uVar1 = param_2[9] & 0xffffffc3U | 4;
    param_2[9] = uVar1;
    param_2[10] = param_2[10] | 0x4064000;
    if (*(int *)(iVar2 + 0x50) != 0) {
      uVar3 = param_2[1] - *param_2;
      if (uVar3 <= *(uint *)(iVar2 + 0x4c)) {
        iVar2 = remap_pfn_range(param_2,*param_2,*(uint *)(iVar2 + 0xa4) >> 0xc,uVar3,uVar1);
        if (iVar2 == 0) {
          piVar4[1] = *param_2;
          return 0;
        }
        piVar4[1] = 0;
      }
    }
  }
  return 0xffffffe7;
}
