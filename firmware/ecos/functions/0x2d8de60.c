// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d8dd90、FUN_ram_02ddbee4、FUN_ram_02e6869e、FUN_ram_02d1b476、FUN_ram_02d10b6c，使用字符串 "[MPEG2] checklicense fail "，并访问全局量 LAB_ram_02d8df02，根据条件分支处理。
// 名称：FUN_ram_02d8de60
// 地址：0x2d8de60
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d8de60(int param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int unaff_gp;
  undefined1 local_44;
  undefined1 auStack_3c [12];

  if ((param_1 == 0) || (param_1 == -1)) {
    FUN_ram_02d8dd90(param_1);
    return -0x10;
  }
  iVar1 = FUN_ram_02ddbee4(0x26);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[MPEG2] checklicense fail\n");
    FUN_ram_02d8dd90(param_1);
    return -4;
  }
  pcVar2 = (char *)FUN_ram_02d1b476(0x390);
  *(char **)(param_1 + 0x308) = pcVar2;
  if (pcVar2 == (char *)0x0) {
LAB_ram_02d8df02:
    FUN_ram_02d8dd90(param_1);
    return -1;
  }
  FUN_ram_02d10b6c(pcVar2,0,0x390);
  *pcVar2 = '\x01';
  pcVar2[0x368] = '\b';
  pcVar2[0x369] = '\x18';
  pcVar2[0x36a] = '\0';
  pcVar2[0x36b] = '\0';
  pcVar2[0x370] = -0x78;
  pcVar2[0x371] = '\x02';
  pcVar2[0x372] = '\0';
  pcVar2[0x373] = '\0';
  pcVar2[0x360] = -0x68;
  pcVar2[0x361] = -0x2b;
  pcVar2[0x362] = '\x02';
  pcVar2[0x363] = '\0';
  iVar1 = FUN_ram_02dcecd0(param_2,pcVar2);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcee48(param_2,pcVar2);
    FUN_ram_02d1b5be(pcVar2);
    *(undefined4 *)(param_1 + 0x308) = 0;
    goto LAB_ram_02d8df02;
  }
  iVar1 = *(int *)(pcVar2 + 0x35c) * 0x400;
  if (iVar1 == 0) {
    FUN_ram_02d8dd90(param_1);
    return -6;
  }
  FUN_ram_02d10b6c(iVar1,0,0x2d598);
  *(undefined4 *)(iVar1 + 0x2d2d4) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  *(int *)(param_1 + 0x1d0) = iVar1;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MP2V_Create",0x1027,iVar4);
  puVar6 = (undefined1 *)(iVar1 + 0x2d2cf);
  local_44 = (undefined1)param_2;
  *puVar6 = local_44;
  FUN_ram_02e468d4(0);
  FUN_ram_02d8dcc4(param_1);
  if (*pcVar2 == '\x01') {
    FUN_ram_02d10b6c(auStack_3c,0,10);
    iVar4 = FUN_ram_02dced9e(*puVar6,pcVar2,auStack_3c);
    if (iVar4 != 0) {
      FUN_ram_02d8dd90(param_1);
      FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
      return -1;
    }
    FUN_ram_02dcf320(pcVar2[1],0);
    pcVar2[4] = '\x01';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    FUN_ram_02dcf486(*puVar6,pcVar2,auStack_3c,0);
    FUN_ram_02dcf50c(*puVar6,pcVar2,0,0);
    *pcVar2 = '\0';
  }
  *(undefined1 *)(iVar1 + 0x2d2d1) = 1;
  iVar4 = -7;
  if (param_3 == 1) {
    iVar4 = FUN_ram_02d8dbc0(iVar1,param_1);
  }
  if (*(int *)(unaff_gp + 0x18b00) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = -1;
    if (*(int *)(unaff_gp + 0x18b24) == 0) {
      iVar7 = 1;
    }
  }
  *(int *)(iVar1 + 0x2d2d4) = iVar7;
  if (iVar7 == -1) {
    FUN_ram_02e6869e("[MP2V] allocate decoder resource err %d\n",0x1066);
LAB_ram_02d8e0a0:
    iVar4 = -6;
  }
  else {
    FUN_ram_02e6869e("[MP2V] allocate decoder resource PID %d\n",iVar7);
    puVar5 = (undefined4 *)(unaff_gp + 0x18b00 + iVar7 * 0x24);
    FUN_ram_02d10b6c(puVar5,0);
    *puVar5 = 1;
    puVar5[1] = 2;
    puVar5[2] = 3;
    puVar5[4] = FUN_ram_02d9d624;
    puVar5[5] = FUN_ram_02d9d51c;
    puVar5[6] = FUN_ram_02d9d514;
    iVar7 = *(int *)(param_1 + 4);
    puVar5[3] = param_1;
    if (iVar7 == 0x20) {
      uVar3 = 0;
    }
    else {
      iVar7 = FUN_ram_02d7f656(param_1);
      if (iVar7 == 0) goto LAB_ram_02d8e0a0;
      uVar3 = *(undefined4 *)(iVar7 + 0xc);
    }
    puVar5[8] = uVar3;
  }
  *(char *)(unaff_gp + -0x1a10 + (uint)*(byte *)(iVar1 + 0x2d2cf)) =
       *(char *)(unaff_gp + -0x1a10 + (uint)*(byte *)(iVar1 + 0x2d2cf)) + '\x01';
  *(undefined4 *)(unaff_gp + -0x199c) = 0;
  if (iVar4 == 0) {
    FUN_ram_02d9dda6(param_2 & 0xff);
  }
  else {
    FUN_ram_02d8dd90(param_1);
  }
  return iVar4;
}
