// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e469a8、FUN_ram_02e6869e、memory、FUN_ram_02e46a6e、CT_LOCAL_MPG_VAR_t，使用字符串 "Error %s: allocates work memory(%d, %d, %d) f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1d51c
// 地址：0x2e1d51c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e1d51c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_ram_02e469a8(0x40000,0,0);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("Error %s: allocates work memory(%d, %d, %d) failed!!!\n","CT_TS_Initialize",
                     0x40000,0,0);
  }
  else {
    puVar2 = (undefined4 *)FUN_ram_02e46a6e(iVar1,0x458);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_ram_02e6869e("Error: %s allocate for CT_LOCAL_MPG_VAR_t(%d) failed!!!\n",
                       "CT_TS_Initialize");
    }
    else {
      FUN_ram_02d10b6c(puVar2,0,0x458);
      iVar3 = FUN_ram_02e46a6e(iVar1,0x710);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("Error: %s allocate for CT_LOCAL_TSF_VAR_t(%d) failed!!!\n",
                         "CT_TS_Initialize",0x710);
      }
      else {
        FUN_ram_02d10b6c(iVar3,0,0x710);
        *param_1 = puVar2;
        puVar2[0x112] = 0xffffffff;
        puVar2[0xa7] = iVar3;
        puVar2[0x113] = 0xffffffff;
        *(int *)(iVar3 + 0xc) = iVar1;
        iVar4 = FUN_ram_02d1b4fc(0x20);
        *(int *)(iVar3 + 0x6f8) = iVar4;
        if (iVar4 != 0) {
          FUN_ram_02d10b6c(iVar4,0,0x20);
          puVar2[0x20] = param_7;
          *puVar2 = 0;
          puVar2[0x31] = param_10;
          puVar2[1] = param_2;
          puVar2[10] = param_8;
          puVar2[2] = param_3;
          puVar2[0xb] = param_9;
          puVar2[0x1d] = 0xffffffff;
          puVar2[0x1e] = 0xffffffff;
          puVar2[0x13] = 0x200;
          puVar2[3] = param_4;
          puVar2[4] = param_5;
          puVar2[5] = param_6;
          puVar2[8] = param_3;
          puVar2[9] = param_4;
          puVar2[0x14] = 0;
          puVar2[0x15] = 0;
          puVar2[0x12] = 0;
          puVar2[0x16] = 0xffff;
          return 0;
        }
        FUN_ram_02e6869e("Error: %s malloc for pCopyCtrlInfo failed!!!\n","CT_TS_Initialize");
      }
      FUN_ram_02e46ab6(iVar1,puVar2);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x6f8) != 0) {
          FUN_ram_02d1b5ec();
          *(undefined4 *)(iVar3 + 0x6f8) = 0;
        }
        FUN_ram_02e46ab6(iVar1,iVar3);
      }
    }
    FUN_ram_02e46a46(iVar1);
  }
  return 0xfffffff4;
}
