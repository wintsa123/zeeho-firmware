// 功能：打印任务调试信息：通过 printk 输出任务名、pid、状态与优先级，调用 show_stack 打印内核栈，并显示 workqueue worker 信息。
// 名称：sched_show_task
// 地址：0xc043504c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_show_task(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  if (param_1[1] == 0) {
    return;
  }
  if (uVar2 == 0) {
    printk(&DAT_c074e7b8,param_1 + 0xc3,0x52);
  }
  else {
    iVar1 = -LZCOUNT(-uVar2 & uVar2);
    if (0xc < iVar1 + 0x20U) {
      printk(&DAT_c074e7b8,param_1 + 0xc3,0x3f);
      goto LAB_c043507c;
    }
    printk(&DAT_c074e7b8,param_1 + 0xc3,(&UNK_c06d03e8)[iVar1]);
    if (iVar1 != -0x20) goto LAB_c043507c;
  }
  printk(&DAT_c074e7c8);
LAB_c043507c:
  uVar3 = 0;
  if (param_1[0x89] != 0) {
    uVar3 = *(undefined4 *)(param_1[0x7c] + 0x1e8);
  }
  printk(&DAT_c074e7e0,0,param_1[0x7a],uVar3,*(undefined4 *)param_1[1]);
  print_worker_info(&DAT_c074e7f8,param_1);
  show_stack(param_1,0);
  return;
}
