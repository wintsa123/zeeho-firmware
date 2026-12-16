// 功能：关闭 file 的通用实现：调用 f_op->flush、对非 O_PATH 文件移除 POSIX 锁，最后 fput 回收 file
// 名称：filp_close
// 地址：0xc0490a40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 filp_close(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  if (*(int *)(param_1 + 0x18) == 0) {
    printk(&DAT_c07556dc);
    uVar1 = 0;
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x34);
    uVar1 = 0;
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)();
    }
    if (-1 < *(int *)(param_1 + 0x20) << 0x11) {
      locks_remove_posix(param_1,param_2);
    }
    fput(param_1);
  }
  return uVar1;
}
