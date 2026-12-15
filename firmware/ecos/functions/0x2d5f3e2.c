// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS."，并访问全局量 LAB_ram_02d5f530，根据条件分支处理。
// 名称：FUN_ram_02d5f3e2
// 地址：0x2d5f3e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f3e2(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 local_80;
  uint local_7c [2];
  undefined1 local_74;
  uint local_70;
  undefined1 local_6c;
  char local_68 [12];
  char local_5c [12];
  undefined1 auStack_50 [32];

  builtin_strncpy(local_68,"VIDEO_TS.",10);
  local_68[10] = 0;
  local_7c[1] = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar3 = local_5c;
  if (*(char **)(param_1 + 0x54) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 0x54);
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar3);
  FUN_ram_02e6c0a2(auStack_50,local_68);
  if (param_4 == 0) {
    puVar4 = local_7c + 1;
  }
  else {
    puVar4 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,puVar4);
  iVar2 = FUN_ram_02d637fa(auStack_50,&local_80);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02d63a4c(local_80,*(int *)(*(int *)(param_1 + 0x28) + param_2 * 0xc + 8) + 8 +
                                    *(int *)(param_1 + 0x10) * 0x800 + param_3 * 8,0);
  if (iVar2 == 0) {
    FUN_ram_02d10b6c(param_1 + 0x2c,0,0xc);
    iVar2 = FUN_ram_02d63ad8(local_80,local_7c);
    if (iVar2 == 0) {
      bVar1 = (byte)(local_7c[0] >> 0x18);
      *(byte *)(param_1 + 0x2c) = bVar1 >> 7;
      *(byte *)(param_1 + 0x2d) = bVar1 & 0xf;
      *(byte *)(param_1 + 0x2e) = (byte)(local_7c[0] >> 0x16) & 3;
      *(byte *)(param_1 + 0x2f) = (byte)(local_7c[0] >> 0x14) & 3;
      *(short *)(param_1 + 0x30) = (short)local_7c[0];
      uVar5 = 0;
      goto LAB_ram_02d5f530;
    }
  }
  uVar5 = 0xffffffff;
LAB_ram_02d5f530:
  FUN_ram_02d639d4(local_80);
  return uVar5;
}
