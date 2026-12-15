// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24f2e、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Regist IPC_DISP_INIT function f…"，并访问全局量 LAB_ram_02e46414，根据条件分支处理。
// 名称：FUN_ram_02e464cc
// 地址：0x2e464cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e464cc(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d24f2e(2,FUN_ram_02e4530a);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_DISP_INIT function failed\n","disp_ipc_init",0x5cf);
  }
  iVar1 = FUN_ram_02d24f2e(3,FUN_ram_02e4621c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_DISP_GET_FB_INFO function failed\n","disp_ipc_init",
                     0x5d3);
  }
  iVar1 = FUN_ram_02d24f2e(6,FUN_ram_02e462d8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_CMD_DISP_SWAP_BUFF function failed\n","disp_ipc_init"
                     ,0x5d7);
  }
  iVar1 = FUN_ram_02d24f2e(9,FUN_ram_02e45360);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_CMD_DISP_PQ_PARSE function failed\n","disp_ipc_init",
                     0x5db);
  }
  iVar1 = FUN_ram_02d24f2e(7,FUN_ram_02e4645c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_CMD_DISP_PQ_PARSE function failed\n","disp_ipc_init",
                     0x5df);
  }
  iVar1 = FUN_ram_02d24f2e(0xe,FUN_ram_02e464a0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist IPC_CMD_SDEBUG function failed\n","disp_ipc_init",0x5e3);
  }
  iVar1 = FUN_ram_02d24f2e(0x12,FUN_ram_02e46368);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist disp_ipc_wait_vsync function failed\n","disp_ipc_init",
                     0x5e7);
  }
  iVar1 = FUN_ram_02d24f2e(0x19,&LAB_ram_02e46414);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Regist disp_ipc_fbblank function failed\n","disp_ipc_init",0x5eb
                    );
  }
  return;
}
