// 功能：写 cpuacct.cpuusage：解析用户输入并重置该 cgroup 的 cpuusage 累计值，关中断下清零 percpu 计数。
// 名称：cpuusage_write
// 地址：0xc043a63c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a642) */

undefined4 cpuusage_write(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_3 == 0 && param_4 == 0) {
    piVar2 = *(int **)(param_1 + 0x68);
    disableIRQinterrupts();
    *piVar2 = param_3;
    piVar2[1] = param_4;
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    enableIRQinterrupts();
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
