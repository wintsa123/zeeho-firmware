// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d29aba、FUN_ram_02d2b4d2、FUN_ram_02e6869e，使用字符串 "[drv_vin][%d] Not support RGB888 format. "，并访问全局量 LAB_ram_02d20252，根据条件分支处理。
// 名称：FUN_ram_02d20220
// 地址：0x2d20220
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20220(uint param_1,int param_2)

{
  undefined4 uVar1;

  FUN_ram_02d29aba(param_2 != 0);
  if (param_1 == 0x10) {
    uVar1 = 2;
LAB_ram_02d20252:
    FUN_ram_02d2b4d2(uVar1);
    return 0;
  }
  if (param_1 < 0x11) {
    uVar1 = 1;
    if (param_1 - 1 < 4) goto LAB_ram_02d20252;
  }
  else {
    if (param_1 == 0x20) {
      FUN_ram_02e6869e("[drv_vin][%d] Not support RGB888 format.\n",0x1a2);
      return 0xffffffff;
    }
    uVar1 = 3;
    if (param_1 == 0x30) goto LAB_ram_02d20252;
  }
  FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Current channel selection is illegal: 0x%x\n",
                   "_VIDEOIN_StreamTurnOn",0x1a5,param_1);
  return 0xffffffff;
}
