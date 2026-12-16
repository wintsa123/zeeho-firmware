// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02e6869e，使用字符串 "vpp handle is null or bad "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcde68
// 地址：0x2dcde68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcde68(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  char *pcVar2;

  if (((param_1 == (int *)0x0) || (*param_1 != 0x22336688)) || (1 < (uint)param_1[1])) {
    uVar1 = 0x3db;
    pcVar2 = "vpp handle is null or bad\n";
  }
  else {
    if (((-1 < param_2) && (-1 < param_3)) && ((-1 < param_4 && (-1 < param_5)))) {
      FUN_ram_02d1a41a(param_1[0x72b]);
      *(undefined1 *)(param_1 + 0x14) = 1;
      param_1[0x10] = param_2;
      param_1[0x11] = param_3;
      param_1[0x12] = param_4;
      param_1[0x13] = param_5;
      FUN_ram_02d1a55c(param_1[0x72b]);
      return 0;
    }
    uVar1 = 0x3e1;
    pcVar2 = "invalid param.\n";
  }
  FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_SetSrcWin",uVar1,pcVar2);
  return 3;
}
