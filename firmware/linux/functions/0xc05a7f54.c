// 功能：MTD OOB 读封装：清零 oob 统计并调用 _read_oob 回调，成功时检查 mtd 的 ECC 统计并处理返回值（达到阈值返回 -EBADMSG，否则归一化为 0）。
// 名称：mtd_read_oob
// 地址：0xc05a7f54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mtd_read_oob(int param_1)

{
  uint uVar1;
  int in_stack_00000000;

  *(undefined4 *)(in_stack_00000000 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000000 + 8) = 0;
  if (*(code **)(param_1 + 0x74) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x74))();
    if (-1 < (int)uVar1) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        return 0;
      }
      if (uVar1 < *(uint *)(param_1 + 0x34)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffff8b;
      }
    }
  }
  return uVar1;
}
