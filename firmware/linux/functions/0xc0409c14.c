// 功能：尝试执行 init 进程：调用 run_init_process，失败时打印返回码
// 名称：try_to_run_init_process
// 地址：0xc0409c14
// 组件：Linux
// 反编译器：Ghidra 12.2

int try_to_run_init_process
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = run_init_process();
  if ((iVar1 != 0) && (iVar1 + 2 != 0)) {
    printk(&DAT_c0747590,param_1,iVar1,iVar1 + 2,param_4);
  }
  return iVar1;
}
