// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6232a
// 地址：0x2d6232a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6232a(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  char local_4c [12];
  undefined1 auStack_40 [32];

  local_58 = 0x5f535456;
  local_54 = 0x305f3030;
  local_50 = 0x2e;
  local_4e = 0;
  local_68 = 0x4f4649;
  local_64 = 0;
  local_60 = 0x505542;
  local_5c = 0;
  builtin_strncpy(local_4c,"VIDEO_TS/",10);
  local_4c[10] = 0;
  pcVar2 = local_4c;
  if (*(char **)(param_1 + 0x164) != (char *)0x0) {
    pcVar2 = *(char **)(param_1 + 0x164);
  }
  FUN_ram_02e6c0e8(auStack_40,pcVar2);
  local_54._0_2_ = CONCAT11(*param_1 % 10 + 0x30,(char)((*param_1 / 10) % 10) + '0');
  FUN_ram_02e6c0a2(auStack_40,&local_58);
  if (param_3 == 0) {
    puVar3 = &local_68;
  }
  else {
    puVar3 = &local_60;
  }
  FUN_ram_02e6c0a2(auStack_40,puVar3);
  iVar1 = FUN_ram_02d637fa(auStack_40,&local_6c);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_40);
    return -1;
  }
  iVar1 = FUN_ram_02d63a4c(local_6c,*(int *)(param_1 + 0xc) * 0x800 + 0xc + param_2 * 8,0);
  if ((iVar1 < 0) || (iVar1 = FUN_ram_02d63ad8(local_6c,param_1 + 0x2c), iVar1 < 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_ram_02d62a56(*(undefined4 *)(param_1 + 0x30),
                             *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0xc) * 0x800,local_6c);
    iVar1 = iVar1 >> 0x1f;
  }
  FUN_ram_02d639d4(local_6c);
  return iVar1;
}
