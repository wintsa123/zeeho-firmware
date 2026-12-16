// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d6c330、FUN_ram_02e6c0e8、FUN_ram_02d7511a、FUN_ram_02e6c0a2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e8de2c，根据条件分支处理。
// 名称：FUN_ram_02d6b99c
// 地址：0x2d6b99c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6b99c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int unaff_gp;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [32];

  if (param_2 == 0) {
    return 1;
  }
  FUN_ram_02d10b6c(param_1,0xff,0xfffe);
  FUN_ram_02d10b6c(auStack_64,0,0x14);
  uVar1 = FUN_ram_02d6c330(0x402);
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
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x15f,"VCD_IFO_LotVCD");
      return 3;
    }
  }
  else {
    if (param_3 == 3) {
      pcVar4 = "/SVCD/LOT.SVD";
    }
    else {
      pcVar4 = "/VCD/LOT.VCD";
    }
    FUN_ram_02e6c0e8(auStack_64,pcVar4);
    FUN_ram_02e6c0a2(auStack_50,auStack_64);
    iVar2 = FUN_ram_02d637fa(auStack_50,&local_70);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x152,"VCD_IFO_LotVCD");
      return 2;
    }
  }
  iVar2 = FUN_ram_02d63a4c(local_70,2,0);
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      if (param_2 <= iVar2) {
        FUN_ram_02d639d4(local_70);
        return 0;
      }
      iVar3 = FUN_ram_02d63b80(local_70,param_1 + iVar2 * 2);
      if (iVar3 < 0) break;
      iVar2 = iVar2 + 1;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x166,"VCD_IFO_LotVCD");
  }
  FUN_ram_02d639d4(local_70);
  return 3;
}
