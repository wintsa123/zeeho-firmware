// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e380ca、FUN_ram_02e3be26、FUN_ram_02e423da、FUN_ram_02e6869e，使用字符串 "[%s:%d] Panel adjustment, len==%d== "，并访问全局量 LAB_ram_02e4276c，根据条件分支处理。
// 名称：FUN_ram_02e426de
// 地址：0x2e426de
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e426de(uint param_1,int param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_gp;
  uint local_14;

  local_14 = param_3;
  if (param_1 == 8) {
    if (*(int *)(unaff_gp + 0x20138) != 0) {
      pcVar3 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0xdc);
      (*pcVar3)(param_2,&local_14,pcVar3);
    }
    local_14 = 0xc04;
    goto LAB_ram_02e4276c;
  }
  if (param_1 < 9) {
    if (param_1 != 0) {
LAB_ram_02e42766:
      local_14 = 0;
      goto LAB_ram_02e4276c;
    }
    FUN_ram_02e380ca();
    local_14 = 0xc;
    pcVar1 = "[%s:%d] Panel adjustment, len==%d==\n";
    uVar2 = 0x4b4;
  }
  else {
    if (param_1 == 0x10) {
      *(undefined1 *)(param_2 + 3) = 0;
      FUN_ram_02e3be26();
      local_14 = 4;
      goto LAB_ram_02e4276c;
    }
    if (param_1 != 0x17) goto LAB_ram_02e42766;
    FUN_ram_02e423da();
    local_14 = 0x1c;
    pcVar1 = "[%s:%d] ColorTemp_Cmd, len==%d==\n";
    uVar2 = 0x4f5;
  }
  FUN_ram_02e6869e(pcVar1,"PQ_Read_Function_Switch",uVar2);
LAB_ram_02e4276c:
  return local_14 & 0xffff;
}
