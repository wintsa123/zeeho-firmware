// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e36aa6，使用字符串 "[Disp][%s:%d] Not support format %d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e43562
// 地址：0x2e43562
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e43562(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 local_40;
  undefined2 local_3c;
  ushort local_3a;
  undefined4 local_38;

  FUN_ram_02d10b6c(&local_40,0,0x10);
  local_40 = 1;
  if (param_1 == 1) {
    local_3a = 0x1e0;
  }
  else {
    if (param_1 != 3) {
      FUN_ram_02e6869e("[Disp][%s:%d] Not support format %d\n","MID_DISP_SetDmixPlane",0x44a,param_1
                      );
      return 6;
    }
    local_38 = 1;
    local_3a = 0x240;
  }
  local_3c = 0x2d0;
  if ((((param_2 != 0) || (param_3 != 0)) || (param_4 != 0x2d0)) || (param_5 != local_3a)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Not support parameter [%d, %d, %d, %d]\n",
                     "MID_DISP_SetDmixPlane",0x451,param_2,param_3,param_4,param_5);
    return 6;
  }
  iVar1 = FUN_ram_02e36660(1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e36aa6(&local_40,1);
    return iVar1 != 0;
  }
  return 9;
}
