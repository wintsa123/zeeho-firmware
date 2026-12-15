// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1ca5c、FUN_ram_02e17bf4、FUN_ram_02dc6cb0、FUN_ram_02e170ba、FUN_ram_02dc91aa，使用字符串 "[PE FILE ERR] Call SOBJ_Stop() Fail at %d of …"，并访问全局量 LAB_ram_02dba48c，根据条件分支处理。
// 名称：FUN_ram_02dba43c
// 地址：0x2dba43c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba43c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int unaff_gp;
  int local_24;

  iVar4 = *(int *)(param_1 + 0x5c0);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if ((**(byte **)(iVar4 + 0x80) >> 2 & 1) != 0) {
    FUN_ram_02e1ca5c();
    FUN_ram_02e17bf4();
    if (*(int *)(iVar4 + 0x7c) != -1) {
      if (*(int *)(iVar4 + 0x84) == 1) {
        FUN_ram_02dc6cb0();
      }
      iVar1 = *(int *)(iVar4 + 0x84);
      if (iVar1 == 0) {
LAB_ram_02dba48c:
        FUN_ram_02e170ba();
      }
      else {
        if (1 < iVar1 - 2U) {
          if (iVar1 == 4) goto LAB_ram_02dba48c;
          if (iVar1 != 5) goto LAB_ram_02dba490;
        }
        FUN_ram_02dc91aa();
      }
    }
LAB_ram_02dba490:
    if (*(int *)(iVar4 + 0x9c) != 0) {
      FUN_ram_02d1b5be();
    }
    FUN_ram_02e1751a();
  }
  uVar2 = FUN_ram_02d1bb36();
  FUN_ram_02da39b6(FUN_ram_02db7bfa);
  FUN_ram_02d1bb26(uVar2);
  FUN_ram_02d7ce22(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  local_24 = 0;
  if (*(int *)(param_1 + 0x22c) == 1) {
    FUN_ram_02dc94be(*(undefined4 *)(param_1 + 0x218),&local_24);
    if ((local_24 == 2) && (iVar4 = FUN_ram_02dc93c6(*(undefined4 *)(param_1 + 0x218)), iVar4 != 0))
    {
      FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Stop() Fail at %d of %s()\n",0x1c7a,
                       "PE_FILE_Destruction");
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48);
    iVar4 = FUN_ram_02db25b0(param_1,&local_24);
    if (iVar1 != iVar4) {
      FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x48));
    }
  }
  FUN_ram_02dc4f70(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar4 = FUN_ram_02db2476(param_1,2);
  if (iVar4 == 0) {
    iVar4 = FUN_ram_02db2476(param_1,4);
    if (iVar4 == 0) goto LAB_ram_02dba55a;
    uVar2 = 4;
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02db24c6(param_1,uVar2);
LAB_ram_02dba55a:
  iVar4 = FUN_ram_02db2476(param_1,0x8000);
  if (iVar4 != 0) {
    FUN_ram_02db24c6(param_1,0x8000);
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x14);
  (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),pcVar3);
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(unaff_gp + -0xb0c) = 0;
  return 0;
}
