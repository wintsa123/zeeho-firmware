// 功能：等待整个 address_space 的回写完成：按 i_size/nrpages 计算末页范围并调用 filemap_fdatawait_range。
// 名称：filemap_fdatawait
// 地址：0xc0461700
// 组件：Linux
// 反编译器：Ghidra 12.2

void filemap_fdatawait(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*param_1 + 0x30);
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar1 != 0 || iVar2 != 0) {
    iVar2 = iVar2 + -1 + (uint)(iVar1 != 0);
    filemap_fdatawait_range(param_1,iVar2,0,0,iVar1 + -1,iVar2);
  }
  return;
}
