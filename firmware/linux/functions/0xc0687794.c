// 功能：执行inet_diag dump：调用handler的dump回调遍历socket，使用后解锁handler。
// 名称：__inet_diag_dump
// 地址：0xc0687794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __inet_diag_dump(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)inet_diag_lock_handler(*(undefined1 *)(param_3 + 1));
  if (puVar1 < (undefined4 *)0xfffff001) {
    (*(code *)*puVar1)(param_1,param_2,param_3,param_4);
    mutex_unlock(&DAT_c0831c6c);
  }
  else {
    mutex_unlock(&DAT_c0831c6c);
    if (puVar1 != (undefined4 *)0x0) {
      return puVar1;
    }
  }
  return *(undefined4 **)(param_1 + 0x54);
}
