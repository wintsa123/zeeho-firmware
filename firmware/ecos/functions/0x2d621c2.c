// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d621c2
// 地址：0x2d621c2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d621c2(byte *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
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
  local_78 = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar3 = local_5c;
  if (*(char **)(param_1 + 0x164) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 0x164);
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar3);
  uVar1 = *param_1 / 10;
  local_64._0_2_ = CONCAT11(*param_1 % 10 + 0x30,(char)(uVar1 % 10) + '0');
  FUN_ram_02e6c0a2(auStack_50,&local_68,uVar1 / 10);
  if (param_4 == 0) {
    puVar4 = &local_78;
  }
  else {
    puVar4 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,puVar4);
  iVar2 = FUN_ram_02d637fa(auStack_50,&local_7c);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return -1;
  }
  iVar2 = FUN_ram_02d63a4c(local_7c,*(int *)(*(int *)(param_1 + 0x44) + param_2 * 0xc + 8) + 0xc +
                                    *(int *)(param_1 + 0x10) * 0x800 + param_3 * 8,0);
  if ((iVar2 < 0) || (iVar2 = FUN_ram_02d63ad8(local_7c,param_1 + 0x40), iVar2 < 0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_ram_02d62a56(*(undefined4 *)(param_1 + 0x30),
                             *(int *)(param_1 + 0x40) +
                             *(int *)(param_2 * 0xc + *(int *)(param_1 + 0x44) + 8) +
                             *(int *)(param_1 + 0x10) * 0x800,local_7c);
    iVar2 = iVar2 >> 0x1f;
  }
  FUN_ram_02d639d4(local_7c);
  return iVar2;
}
