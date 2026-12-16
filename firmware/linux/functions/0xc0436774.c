// 功能：读取任务的缩放后 cputime（utimescaled/stimescaled，各 64 位）到可选输出参数，空指针时跳过。
// 名称：task_cputime_scaled
// 地址：0xc0436774
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_cputime_scaled(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x274);
    *param_2 = *(undefined4 *)(param_1 + 0x270);
    param_2[1] = uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x27c);
    *param_3 = *(undefined4 *)(param_1 + 0x278);
    param_3[1] = uVar1;
  }
  return;
}
