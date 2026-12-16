// 功能：目录 getattr：先调用 generic_fillattr 填充基本属性，再从 inode->i_sb 取 s_blocksize 左移 3 位写入 kstat 偏移 0x48，并将偏移 0x4c 置 0，补全块相关信息。
// 名称：simple_getattr
// 地址：0xc04a99e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x28);
  generic_fillattr(iVar1,param_3,param_3,param_4,param_4);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 0x20);
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(int *)(param_3 + 0x48) = iVar1 << 3;
  return;
}
