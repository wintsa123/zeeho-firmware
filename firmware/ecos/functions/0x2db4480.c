// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02e44042、FUN_ram_02da3f72，操作全局量 LAB_ram_02db44ae、LAB_ram_02db4528，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db4480
// 地址：0x2db4480
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db4480(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar3 = 0;
  if (1 < param_2) {
    iVar3 = -0x18;
  }
  iVar2 = FUN_ram_02db2476(iVar1,4);
  if (iVar2 == 0) {
LAB_ram_02db44ae:
    iVar3 = 9;
  }
  else {
    iVar2 = 500;
    do {
      if (*(int *)(iVar1 + 4) != 0x100) {
        if (iVar3 != 0) goto LAB_ram_02db4528;
        if ((*(int *)(iVar1 + 4) != 2) && (*(int *)(iVar1 + 4) != 1)) goto LAB_ram_02db44ae;
        if (param_2 == 0) {
          FUN_ram_02e44042(0,0);
          FUN_ram_02da3f72(0,0x80808080);
        }
        else {
          if (param_2 != 1) {
            iVar3 = -0x18;
            goto LAB_ram_02db4528;
          }
          FUN_ram_02e44042(0,0);
          FUN_ram_02da3e54(0,0x80808080);
        }
        FUN_ram_02e44042(0,1);
        goto LAB_ram_02db4528;
      }
      iVar2 = iVar2 + -1;
      FUN_ram_02d1aff2(1);
    } while (iVar2 != 0);
    iVar3 = -0x1e;
  }
LAB_ram_02db4528:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return iVar3;
}
