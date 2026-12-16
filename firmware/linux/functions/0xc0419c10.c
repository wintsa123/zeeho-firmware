// 功能：显示 TaskInfo。
// 名称：showTaskInfo
// 地址：0xc0419c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void showTaskInfo(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;

  if (param_1 == 0) {
    dbg_printf("pid\tppid\tstate\tcommand\n");
    puVar6 = (uint *)(DAT_c0803ee0 + -0x170);
    if (puVar6 != &DAT_c0803d70) {
      do {
        puVar5 = puVar6;
        do {
          cVar4 = '?';
          if (*puVar5 == 0) {
            uVar2 = puVar5[0x7a];
            cVar4 = 'R';
            uVar3 = puVar6[0x7a];
          }
          else {
            uVar2 = puVar5[0x7a];
            uVar3 = puVar6[0x7a];
            iVar1 = -LZCOUNT(-*puVar5 & *puVar5);
            if (iVar1 + 0x20U < 0xd) {
              cVar4 = "Register_Sppsu_fops"[iVar1];
            }
          }
          dbg_printf("[%d]\t[%d]\t%c\t%-15s\n",uVar2,uVar3,cVar4,puVar5 + 0xc3);
          puVar5 = (uint *)(puVar5[0x90] - 0x240);
        } while (puVar5 != puVar6);
        puVar6 = (uint *)(puVar6[0x5c] - 0x170);
      } while (puVar6 != &DAT_c0803d70);
    }
    return;
  }
  iVar1 = find_task_by_vpid();
  if (iVar1 == 0) {
    dbg_printf("no such task\n");
    return;
  }
  dbg_printf("pid(%d): task_struct@<0x%08X> thread_info@<0x%08X>\n",param_1,iVar1,
             *(undefined4 *)(iVar1 + 4));
  show_stack(iVar1,0);
  return;
}
