// 功能：显示 partition_start。
// 名称：show_partition_start
// 地址：0xc0524c18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint show_partition_start(undefined4 param_1,int *param_2)

{
  uint uVar1;

  uVar1 = disk_seqf_start();
  if ((uVar1 != 0) && (uVar1 < 0xfffff001)) {
    if (param_2[1] == 0 && *param_2 == 0) {
      seq_puts(param_1,"major minor  #blocks  name\n\n");
      return uVar1;
    }
  }
  return uVar1;
}
