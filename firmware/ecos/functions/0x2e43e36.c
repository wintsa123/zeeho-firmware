// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36660、FUN_ram_02e6869e、FUN_ram_02e3b97a，使用字符串 "[Disp][%s:%d] output_%d is in power-off state…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e43e36
// 地址：0x2e43e36
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e43e36(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02e36660(0);
  iVar2 = 0;
  if (iVar1 != 1) {
    FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n","MID_DISP_SetBgColor",0x730,0
                    );
    iVar2 = 9;
  }
  iVar1 = FUN_ram_02e3b97a(0,param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2 != 0;
}
