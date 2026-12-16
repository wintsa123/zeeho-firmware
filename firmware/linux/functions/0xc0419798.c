// 功能：解析 Sunplus MON 调试命令字符串，支持 lreg/wreg/lw/sw/task/exit 命令，分别调用寄存器打印、寄存器写、物理内存查看与写入、任务信息查看，未知命令打印帮助。
// 名称：executeCmd.constprop.0
// 地址：0xc0419798
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void executeCmd_constprop_0(uint param_1)

{
  char *pcVar2;
  char *pcVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];

  uStack_20 = 0;
  pcVar2 = &DAT_c0836308;
  if (param_1 != 0) {
    do {
      pcVar1 = pcVar2 + 1;
      if (*pcVar2 == ' ') {
        *pcVar2 = '\0';
      }
      pcVar2 = pcVar1;
    } while (pcVar1 != &DAT_c0836308 + param_1);
  }
  if (_DAT_c0836308 == 0x74697865) {
    _DAT_c0836304 = 0;
    dbg_printf("Leaving Sunplus MON..\n");
    return;
  }
  if (_DAT_c0836308 == 0x6765726c) {
    auStack_14[0] = 0;
    getNextParam_constprop_0(param_1,&uStack_20,auStack_14);
    prn_regs(auStack_14[0]);
  }
  else {
    if (_DAT_c0836308 == 0x67657277) {
      uStack_1c = 0;
      uStack_18 = 0;
      auStack_14[0] = 0;
      getNextParam_constprop_0(param_1,&uStack_20,&uStack_1c);
      getNextParam_constprop_0(param_1,&uStack_20,&uStack_18);
      getNextParam_constprop_0(param_1,&uStack_20,auStack_14);
      write_regs(uStack_1c,uStack_18,auStack_14[0]);
      return;
    }
    if ((_DAT_c0836308 & 0xffff) == 0x776c) {
      auStack_14[0] = 0;
      getNextParam_constprop_0(param_1,&uStack_20,auStack_14);
      dumpPhysMem(auStack_14[0],0x40);
      return;
    }
    if ((_DAT_c0836308 & 0xffff) == 0x7773) {
      uStack_18 = 0;
      auStack_14[0] = 0;
      getNextParam_constprop_0(param_1,&uStack_20,&uStack_18);
      getNextParam_constprop_0(param_1,&uStack_20,auStack_14);
      writeToMem(uStack_18,auStack_14[0]);
    }
    else if (_DAT_c0836308 == 0x6b736174) {
      auStack_14[0] = 0;
      if (4 < param_1) {
        getNextParam_constprop_0(param_1,&uStack_20,auStack_14);
      }
      showTaskInfo(auStack_14[0]);
    }
    else {
      dbg_printf("Unrecognized command!\n");
      dbg_printf("======================================================================\n");
      dbg_printf("Supported functions:\n");
      dbg_printf("lreg: list registers (by group)\n");
      dbg_printf("\tlreg [register group #]\n");
      dbg_printf("\tEx: list registers of group 18\n\t\tlreg 18\n");
      dbg_printf("wreg: write 4 bytes to register\n");
      dbg_printf("\twreg [register group #] [register # in group] [value (4 bytes)]\n");
      dbg_printf("\tEx: write value 200 to group 18 register 0\n\t\twreg 18 0 200\n");
      dbg_printf("lw: list 64 bytes of memory data\n");
      dbg_printf("\tlw [physical address]\n");
      dbg_printf("\tEx: list 64 bytes from physical memory address 0x00800100\n\t\tlw 0x00800100\n")
      ;
      dbg_printf("sw: store 4 bytes to memory\n");
      dbg_printf("\tsw [physical address] [value (4 bytes)]\n");
      dbg_printf(
                "\tEx: store value 0xFFFFFFFF to physical memory address 0x00800100\n\t\tsw 0x00800100 0xFFFFFFFF\n"
                );
      dbg_printf("task: show task backtrace info by pid\n");
      dbg_printf("\ttask [pid]\n");
      dbg_printf("exit: leave \"Sunplus MON\" mode\n");
      dbg_printf("Notes:\n");
      dbg_printf(
                "1. Entered parameters may be in unsigned decimal (12345) or hex (0xFFFFFFFF) format\n"
                );
      dbg_printf(
                "2. Register group number X = ((group X base address) - (group 0 base address)) / (32 * 4)\n"
                );
      dbg_printf("======================================================================\n");
    }
  }
  return;
}
