// 功能：系统调用 305，将共享内存段映射到进程并返回映射地址。
// 名称：sys_shmat
// 地址：0xc04feef4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_shmat(void)

{
  int iVar1;
  int iStack_c;

  iVar1 = do_shmat();
  if (iVar1 == 0) {
    iVar1 = iStack_c;
  }
  return iVar1;
}
