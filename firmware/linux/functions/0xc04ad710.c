// 功能：按 pipe 最大缓冲数扩展 splice_pipe_desc 的临时数组：当 pipe->buffers(0x1c)>16 时用 kmalloc 分配页指针数组(buffers*4)和 partial 描述数组(buffers*12)，记录 nr_pages_max；任一分配失败则 kfree 已分配项并返回 -ENOMEM，否则返回 0。
// 名称：splice_grow_spd
// 地址：0xc04ad710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 splice_grow_spd(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x1c);
  param_2[3] = uVar2;
  if (0x10 < uVar2) {
    iVar1 = __kmalloc(uVar2 << 2,0x24000c0,param_3,param_4,param_4);
    *param_2 = iVar1;
    iVar1 = __kmalloc(uVar2 * 0xc,0x24000c0);
    param_2[1] = iVar1;
    if ((*param_2 == 0) || (iVar1 == 0)) {
      kfree(*param_2);
      kfree(param_2[1]);
      return 0xfffffff4;
    }
  }
  return 0;
}
