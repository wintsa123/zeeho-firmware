// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、program_number、FUN_ram_02e20486、FUN_ram_02e46ab6、FUN_ram_02e662d6，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e21462
// 地址：0x2e21462
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21462(int *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","PSM_RemovePmtMonitor"
                    );
    return 0;
  }
  if (param_2 == (short *)0x0) {
    return 0;
  }
  iVar5 = param_1[2];
  if (iVar5 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL ts-demux instance!!!\n","PSM_RemovePmtMonitor");
    return 0;
  }
  psVar3 = (short *)param_1[8];
  psVar4 = psVar3;
  while( true ) {
    if (psVar4 == (short *)0x0) {
      FUN_ram_02e6869e("Error: %s didn\'t find the monitored PMT with the specific program_number(0x%x)!!!\n"
                       ,"PSM_RemovePmtMonitor",*param_2);
      return 0;
    }
    if ((*psVar4 == param_2[1]) && (psVar4[2] == *param_2)) break;
    psVar4 = *(short **)(psVar4 + 8);
  }
  iVar1 = *(int *)(psVar4 + 6);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(psVar4 + 8);
  }
  iVar2 = *(int *)(psVar4 + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  if (psVar3 == psVar4) {
    param_1[8] = iVar2;
  }
  FUN_ram_02e20486(param_1,psVar4);
  if (*param_1 != 0) {
    FUN_ram_02e46ab6(*param_1,psVar4);
  }
  psVar4 = (short *)param_1[8];
  while( true ) {
    if (psVar4 == (short *)0x0) {
      iVar5 = FUN_ram_02e662d6(iVar5);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("Error! %s call TDX_DeleteChan(0x%x) failed!!!\n","PSM_RemovePmtMonitor",
                         param_2[1]);
      }
      return 1;
    }
    if (*psVar4 == param_2[1]) break;
    psVar4 = *(short **)(psVar4 + 8);
  }
  return 1;
}
