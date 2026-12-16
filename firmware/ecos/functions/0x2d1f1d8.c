// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02e6c108、FUN_ram_02e6c0e8、FUN_ram_02e6ac52、FUN_ram_02d24fc2，使用字符串 "pe/pe_general_ecos.inc"，并访问全局量 PTR_FUN_ram_02d1db16_ram_02e7bb80，根据条件分支处理。
// 名称：FUN_ram_02d1f1d8
// 地址：0x2d1f1d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f1d8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_gp;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [100];
  undefined4 local_14;

  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x568,param_1,"Linux -> eCOS IPC Arg is Null Ptr !\n");
  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x569,*param_1 - 0x1001U < 0x39,
                   "Linux -> eCOS IPC PE General is out of range.\n");
  local_90 = *param_1;
  if (*(int *)(unaff_gp + -0x6bc0) == 0) {
    pcVar3 = (code *)(&PTR_FUN_ram_02d1db16_ram_02e7bb80)[local_90 + -0x1000];
  }
  else {
    if ((((2 < local_90 - 0x1035U) && (local_88 = param_1[2], local_88 != 0xabcd)) &&
        (local_88 != 0xcdef)) && (local_88 != 0x1234)) {
      local_8c = param_1[1];
      local_84 = param_1[3];
      local_80 = param_1[4];
      uVar1 = *(undefined4 *)(unaff_gp + -0x20e00 + (local_90 + -0x1000) * 4);
      local_7c = FUN_ram_02e6c108(uVar1);
      local_84 = 0xd;
      FUN_ram_02e6c0e8(auStack_78,uVar1);
      if (*(int *)(unaff_gp + -0x6bc4) == 0) {
        FUN_ram_02e6ac52(&DAT_ram_02e7a438,"IPC_PE_General_Handler",0x58f);
      }
      local_14 = *(undefined4 *)(unaff_gp + -0x6bc4);
      iVar2 = FUN_ram_02d24fc2(1,&local_90,0x80);
      if (iVar2 < 0) {
        FUN_ram_02e6ac52(&DAT_ram_02e7a500,local_90);
        FUN_ram_02e6ac52(&DAT_ram_02e7a538,local_84);
        FUN_ram_02e6ac52("IPC_PE_General_Handler ipc ecos unit test - error(%d)\n",iVar2);
        return 0xffffffc8;
      }
      return 0;
    }
    pcVar3 = (code *)(&PTR_FUN_ram_02d1db16_ram_02e7bb80)[local_90 + -0x1000];
  }
  uVar1 = (*pcVar3)(param_1,pcVar3);
  return uVar1;
}
