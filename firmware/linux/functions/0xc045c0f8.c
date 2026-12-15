// 功能：cpuset 掩码文件 show 回调：取 css 后关中断，按 cgroup 文件类型选择 cpus_allowed/mems_allowed 等 cpuset 掩码，并用 %*pbl 输出。
// 名称：cpuset_common_seq_show
// 地址：0xc045c0f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c10e) */

undefined4 cpuset_common_seq_show(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  disableIRQinterrupts();
  switch(*(undefined4 *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x40)) {
  case 1:
    iVar1 = iVar1 + 0x6c;
    break;
  case 2:
    iVar1 = iVar1 + 0x70;
    break;
  case 3:
    iVar1 = iVar1 + 0x74;
    break;
  case 4:
    iVar1 = iVar1 + 0x78;
    break;
  default:
    uVar2 = 0xffffffea;
    goto LAB_c045c136;
  }
  seq_printf(param_1,"%*pbl\n",1,iVar1);
  uVar2 = 0;
LAB_c045c136:
  enableIRQinterrupts();
  return uVar2;
}
