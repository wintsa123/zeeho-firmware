// 功能：proc_reg_release：proc 文件 release 回调；遍历 pde+0x4c 的打开者链表，找到与当前 file 匹配的 pde_opener 后调用 close_pdeo 执行 fops->release 并释放记录。
// 名称：proc_reg_release
// 地址：0xc04c3bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_reg_release(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(*(int *)(param_1 + -0x1c) + 0x4c);
  piVar2 = (int *)*piVar1;
  if (piVar1 == piVar2) {
    return 0;
  }
  do {
    if (piVar2[-1] == param_2) {
      close_pdeo();
      return 0;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar1 != piVar2);
  return 0;
}
