// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c0e8、FUN_ram_02e6869e、FUN_ram_02e3802a、FUN_ram_02e3bd9a、FUN_ram_02e422dc，使用字符串 "[%s:%d] Panel adjustment "，并访问全局量 LAB_ram_02e4282c，根据条件分支处理。
// 名称：FUN_ram_02e42772
// 地址：0x2e42772
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e42772(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  if (param_1 == 10) {
    local_14 = *param_2;
    uVar3 = 1;
    local_13 = param_2[1];
    local_12 = param_2[2];
    uVar1 = 0;
LAB_ram_02e4282c:
    FUN_ram_02e3c0e8(0,uVar1,uVar3,&local_14);
    return;
  }
  if (param_1 < 0xb) {
    if (param_1 != 8) {
      if (param_1 < 9) {
        if (param_1 == 0) {
          FUN_ram_02e6869e("[%s:%d] Panel adjustment\n","PQ_Write_Function_Switch",0x527);
          FUN_ram_02e3802a(param_2);
          return;
        }
        return;
      }
      local_14 = *param_2;
      local_13 = param_2[1];
      local_12 = param_2[2];
      uVar1 = 1;
      uVar3 = 1;
      goto LAB_ram_02e4282c;
    }
    if (*(int *)(unaff_gp + 0x20138) != 0) {
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0xd8);
      (*pcVar2)(param_2,0xc04,pcVar2);
      return;
    }
  }
  else {
    if (param_1 == 0x10) {
      FUN_ram_02e3bd9a(param_2);
      return;
    }
    if (param_1 == 0x17) {
      FUN_ram_02e6869e("[%s:%d] ColorTemp_Cmd\n","PQ_Write_Function_Switch",0x5a6);
      FUN_ram_02e422dc(param_2);
    }
    else if (param_1 == 0xb) {
      local_14 = *param_2;
      local_13 = param_2[1];
      local_12 = param_2[2];
      FUN_ram_02e3c0e8(0,0,0,&local_14);
      uVar1 = 1;
      uVar3 = 0;
      goto LAB_ram_02e4282c;
    }
  }
  return;
}
