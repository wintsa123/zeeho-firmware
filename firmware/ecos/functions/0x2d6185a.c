// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，并访问全局量 LAB_ram_02d619c6，根据条件分支处理。
// 名称：FUN_ram_02d6185a
// 地址：0x2d6185a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6185a(byte *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 local_80;
  uint local_7c [2];
  undefined1 local_74;
  uint local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined1 local_5e;
  char local_5c [12];
  undefined1 auStack_50 [32];

  local_68 = 0x5f535456;
  local_64 = 0x305f3030;
  local_60 = 0x2e;
  local_5e = 0;
  local_7c[1] = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar4 = local_5c;
  if (*(char **)(param_1 + 0x164) != (char *)0x0) {
    pcVar4 = *(char **)(param_1 + 0x164);
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar4);
  uVar1 = *param_1 / 10;
  local_64._0_2_ = CONCAT11(*param_1 % 10 + 0x30,(char)(uVar1 % 10) + '0');
  FUN_ram_02e6c0a2(auStack_50,&local_68,uVar1 / 10);
  if (param_4 == 0) {
    puVar5 = local_7c + 1;
  }
  else {
    puVar5 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,puVar5);
  iVar3 = FUN_ram_02d637fa(auStack_50,&local_80);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return 0xffffffff;
  }
  iVar3 = FUN_ram_02d63a4c(local_80,*(int *)(*(int *)(param_1 + 0x44) + param_2 * 0xc + 8) + 8 +
                                    *(int *)(param_1 + 0x10) * 0x800 + param_3 * 8,0);
  if (iVar3 == 0) {
    FUN_ram_02d10b6c(param_1 + 0x38,0,0xc);
    iVar3 = FUN_ram_02d63ad8(local_80,local_7c);
    if (iVar3 == 0) {
      bVar2 = (byte)(local_7c[0] >> 0x18);
      param_1[0x38] = bVar2 >> 7;
      param_1[0x39] = bVar2 & 0xf;
      param_1[0x3a] = (byte)(local_7c[0] >> 0x16) & 3;
      param_1[0x3b] = (byte)(local_7c[0] >> 0x14) & 3;
      *(short *)(param_1 + 0x3c) = (short)local_7c[0];
      uVar6 = 0;
      goto LAB_ram_02d619c6;
    }
  }
  uVar6 = 0xffffffff;
LAB_ram_02d619c6:
  FUN_ram_02d639d4(local_80);
  return uVar6;
}
