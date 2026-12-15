// 功能：task_mem：输出 /proc/pid/status 的内存统计；按 mm_struct 与 sig 字段计算并 seq_printf 打印 VmPeak、VmSize、VmLck、VmPin、VmHWM、VmRSS、RssAnon/RssFile/RssShmem、VmData、VmStk、VmExe、VmLib、VmPTE、VmPMD、VmSwap 等。
// 名称：task_mem
// 地址：0xc04c342c
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_mem(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(int *)(param_2 + 0x144) + *(int *)(param_2 + 0x148) + *(int *)(param_2 + 0x150);
  uVar1 = (*(int *)(param_2 + 0x74) + 0xfffU & 0xfffff000) -
          (*(uint *)(param_2 + 0x70) & 0xfffff000) >> 10;
  uVar5 = *(uint *)(param_2 + 0x4c);
  if (*(uint *)(param_2 + 0x4c) < uVar4) {
    uVar5 = uVar4;
  }
  uVar3 = *(uint *)(param_2 + 0x54);
  uVar2 = *(uint *)(param_2 + 0x50);
  if (*(uint *)(param_2 + 0x50) < uVar3) {
    uVar2 = uVar3;
  }
  seq_printf(param_1,
             "VmPeak:\t%8lu kB\nVmSize:\t%8lu kB\nVmLck:\t%8lu kB\nVmPin:\t%8lu kB\nVmHWM:\t%8lu kB\nVmRSS:\t%8lu kB\nRssAnon:\t%8lu kB\nRssFile:\t%8lu kB\nRssShmem:\t%8lu kB\nVmData:\t%8lu kB\nVmStk:\t%8lu kB\nVmExe:\t%8lu kB\nVmLib:\t%8lu kB\nVmPTE:\t%8lu kB\nVmPMD:\t%8lu kB\nVmSwap:\t%8lu kB\n"
             ,uVar2 << 2,uVar3 << 2,*(int *)(param_2 + 0x58) << 2,*(int *)(param_2 + 0x5c) << 2,
             uVar5 << 2,uVar4 * 4,*(int *)(param_2 + 0x148) << 2,*(int *)(param_2 + 0x144) << 2,
             *(int *)(param_2 + 0x150) << 2,*(int *)(param_2 + 0x60) << 2,
             *(int *)(param_2 + 0x68) << 2,uVar1,*(int *)(param_2 + 100) * 4 - uVar1,
             (*(uint *)(param_2 + 0x30) & 0x1fffff) << 1,0,*(int *)(param_2 + 0x14c) << 2);
  return;
}
