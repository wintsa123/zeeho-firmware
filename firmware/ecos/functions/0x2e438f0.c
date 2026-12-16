// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e380ca、FUN_ram_02d14ce8、FUN_ram_02d136b8、FUN_ram_02e45254、FUN_ram_02e452aa，使用字符串 "[Disp][%s:%d] Satsin=0x%x "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e438f0
// 地址：0x2e438f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e438f0(uint param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 extraout_a1;
  undefined8 uVar2;
  uint local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined1 local_31;

  if ((param_1 < 0x169) && (param_2 < 3)) {
    local_34 = (undefined1)param_2;
    FUN_ram_02e380ca(&local_3c);
    uVar2 = FUN_ram_02d14ce8(local_31);
    uVar2 = FUN_ram_02d136b8(uVar2,0,0x40590000);
    uVar1 = FUN_ram_02e45254(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar2);
    local_36 = FUN_ram_02e452aa(param_1,extraout_a1,uVar2);
    local_3c = param_1;
    local_38 = uVar1;
    FUN_ram_02e3802a(&local_3c);
    FUN_ram_02e6869e("[Disp][%s:%d] Satsin=0x%x\n","MID_DISP_SetHue",0x63a,local_38);
    FUN_ram_02e6869e("[Disp][%s:%d] Satcos=0x%x\n","MID_DISP_SetHue",0x63b,local_36);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid degree %d, (range should be 0~360)\n","MID_DISP_SetHue",
                   0x627,param_1);
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n","MID_DISP_SetHue"
                   ,0x628,param_2);
  return 3;
}
