// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3618c、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] fb info[%d]:=(0x%x, 0x%x, %d) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4530a
// 地址：0x2e4530a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4530a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar1 = FUN_ram_02e3618c();
  piVar5 = (int *)(param_1 + 0x78);
  piVar6 = (int *)(iVar1 + 0x20);
  iVar1 = 0;
  do {
    iVar2 = *piVar5;
    if (iVar2 != 0) {
      iVar3 = piVar5[-2];
      *piVar6 = iVar3;
      iVar4 = piVar5[-1];
      piVar6[2] = iVar2;
      piVar6[1] = iVar4;
      FUN_ram_02e6869e("[Disp][%s:%d] fb info[%d]:=(0x%x, 0x%x, %d)\n","disp_ipc_display_init",0x3a,
                       iVar1,iVar3,iVar4,iVar2);
    }
    iVar1 = iVar1 + 1;
    piVar5 = piVar5 + 0x1f;
    piVar6 = piVar6 + 0xc;
  } while (iVar1 != 3);
  return 0;
}
