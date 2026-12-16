// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d6c330、FUN_ram_02e6c0e8、FUN_ram_02d7511a、FUN_ram_02e6c0a2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e8de2c，根据条件分支处理。
// 名称：FUN_ram_02d6b4a2
// 地址：0x2d6b4a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6b4a2(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int unaff_gp;
  byte local_71;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [32];

  FUN_ram_02d10b6c(auStack_64,0,0x14);
  uVar1 = FUN_ram_02d6c330(0x401);
  FUN_ram_02d10b6c(auStack_50,0,0x20);
  uVar5 = *(undefined4 *)(unaff_gp + -0x2550);
  FUN_ram_02e6c0e8(auStack_50,uVar5);
  local_6c = uVar1;
  local_68 = auStack_64;
  iVar2 = FUN_ram_02d7511a(uVar5,0x2004,&local_6c,0);
  if (iVar2 == 0) {
    FUN_ram_02e6c0a2(auStack_50,&DAT_ram_02e8de2c);
    FUN_ram_02e6c0a2(auStack_50,auStack_64);
    iVar2 = FUN_ram_02d637fa(auStack_50,&local_70);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x50,"VCD_IFO_EntriesVCD");
      return 0xffffffff;
    }
  }
  else {
    if (param_2 == 3) {
      pcVar4 = "/SVCD/ENTRIES.SVD";
    }
    else {
      pcVar4 = "/VCD/ENTRIES.VCD";
    }
    FUN_ram_02e6c0e8(auStack_64,pcVar4);
    FUN_ram_02e6c0a2(auStack_50,auStack_64);
    iVar2 = FUN_ram_02d637fa(auStack_50,&local_70);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x43,"VCD_IFO_EntriesVCD");
      return 1;
    }
  }
  FUN_ram_02d10b6c(param_1,0,0x7de);
  iVar2 = FUN_ram_02d63ca6(local_70,8,param_1);
  if (-1 < iVar2) {
    iVar2 = FUN_ram_02d10b50(param_1,"ENTRYVCD");
    if ((iVar2 != 0) &&
       ((iVar2 = FUN_ram_02d10b50(param_1,"ENTRYSVD"), iVar2 != 0 || (param_2 != 3)))) {
      FUN_ram_02d639d4(local_70);
      return 2;
    }
    iVar2 = FUN_ram_02d63b80(local_70,param_1 + 10);
    if ((-1 < iVar2) && (iVar2 = FUN_ram_02d63b80(local_70,param_1 + 0xc), -1 < iVar2)) {
      if (*(short *)(param_1 + 0xc) != 0) {
        pcVar4 = (char *)(param_1 + 0x11);
        for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
          iVar3 = FUN_ram_02d63c1c(local_70,&local_71);
          if (iVar3 < 0) goto LAB_ram_02d6b6a6;
          pcVar4[-3] = (local_71 & 0xf) + (local_71 >> 4) * '\n';
          iVar3 = FUN_ram_02d63c1c(local_70,&local_71);
          if (iVar3 < 0) goto LAB_ram_02d6b6a6;
          pcVar4[-2] = (local_71 & 0xf) + (local_71 >> 4) * '\n';
          iVar3 = FUN_ram_02d63c1c(local_70,&local_71);
          if (iVar3 < 0) goto LAB_ram_02d6b6a6;
          pcVar4[-1] = (local_71 & 0xf) + (local_71 >> 4) * '\n';
          iVar3 = FUN_ram_02d63c1c(local_70,&local_71);
          if (iVar3 < 0) goto LAB_ram_02d6b6a6;
          *pcVar4 = (local_71 & 0xf) + (local_71 >> 4) * '\n';
          pcVar4 = pcVar4 + 4;
        }
      }
      uVar1 = 0;
      goto LAB_ram_02d6b6a8;
    }
  }
LAB_ram_02d6b6a6:
  uVar1 = 0xffffffff;
LAB_ram_02d6b6a8:
  FUN_ram_02d639d4(local_70);
  return uVar1;
}
