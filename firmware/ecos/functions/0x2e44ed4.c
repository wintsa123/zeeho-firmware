// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3b878、FUN_ram_02dc70dc，使用字符串 "[Disp][%s:%d] Invalid parameter \'DispOutId\'…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44ed4
// 地址：0x2e44ed4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e44ed4(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  if ((param_1 != 0) && (param_1 != 1)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'DispOutId\' (0 or 1)= %d\n",
                     "MID_DISP_Set_VppBlackScreenAfterClose",0xecd,param_1);
    return 7;
  }
  iVar1 = FUN_ram_02e36660(param_1);
  uVar2 = 9;
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e3b878(0,0,1);
    uVar2 = iVar1 != 0;
  }
  if (param_1 == 0) {
    FUN_ram_02dc70dc(0);
  }
  return uVar2;
}
