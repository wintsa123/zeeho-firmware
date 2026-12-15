// 功能：在 FAT 目录中扫描指定 8.3 短名：逐项调用 fat_get_short_entry 并比较名称，返回匹配项偏移。
// 名称：fat_scan
// 地址：0xc04d6960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_scan(int param_1,char *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *__s1;

  iVar5 = *(int *)(param_1 + 0x1c);
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[6] = 0;
  do {
    iVar1 = fat_get_short_entry(param_1,param_3 + 2,param_3 + 6,param_3 + 5,param_4);
    if (iVar1 < 0) {
      return 0xfffffffe;
    }
    __s1 = (char *)param_3[5];
    iVar1 = strncmp(__s1,param_2,0xb);
  } while (iVar1 != 0);
  uVar3 = param_3[2];
  uVar4 = param_3[6];
  param_3[4] = 1;
  param_3[2] = uVar3 - 0x20;
  param_3[3] = (param_3[3] - 1) + (uint)(0x1f < uVar3);
  uVar2 = *(uint *)(uVar4 + 0x10);
  iVar1 = *(int *)(uVar4 + 0x14);
  uVar3 = *(uint *)(*(int *)(iVar5 + 600) + 0x8c);
  iVar5 = (int)__s1 - *(int *)(uVar4 + 0x1c);
  *param_3 = uVar2 << (uVar3 & 0xff) | iVar5 >> 5;
  param_3[1] = iVar1 << (uVar3 & 0xff) | uVar2 << (uVar3 - 0x20 & 0xff) |
               uVar2 >> (0x20 - uVar3 & 0xff) | iVar5 >> 0x1f;
  return 0;
}
