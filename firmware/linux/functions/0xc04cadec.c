// 功能：打开 sysctl 文件：grab_header 取得 header 引用，成功后取表项 poll 指针（table+0x18），若存在则把 poll->event 保存到 file->private_data（+0x78），随后 sysctl_head_finish 释放 header 引用并返回 0；grab_header 失败返回其错误码。
// 名称：proc_sys_open
// 地址：0xc04cadec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r2;
  undefined4 *puVar2;
  undefined8 uVar3;

  uVar3 = grab_header(param_1,param_2,param_1,param_4,param_4);
  uVar1 = (uint)uVar3;
  if (uVar1 < 0xfffff001) {
    puVar2 = *(undefined4 **)(*(int *)(extraout_r2 + -0x14) + 0x18);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0x78) = *puVar2;
    }
    sysctl_head_finish();
    uVar1 = 0;
  }
  return uVar1;
}
