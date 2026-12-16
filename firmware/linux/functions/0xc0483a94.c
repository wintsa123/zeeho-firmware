// 功能：解除 vmap 映射的入口：同样按上下文选择延迟 work 或直接 __vunmap(addr, 0)，只解除虚拟映射不释放页面。
// 名称：vunmap
// 地址：0xc0483a94
// 组件：Linux
// 反编译器：Ghidra 12.2

void vunmap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  if (param_1 == 0) {
    return;
  }
  __vunmap();
  return;
}
