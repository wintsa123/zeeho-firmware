// 功能：填充 shmem 的 statfs：设置块大小 4096、最大文件名长度，读取 sb_info 的容量与 inode 数。
// 名称：shmem_statfs
// 地址：0xc047049c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_statfs(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  puVar4 = *(uint **)(*(int *)(param_1 + 0x5c) + 600);
  *param_2 = 0x1021994;
  param_2[1] = 0x1000;
  param_2[0xe] = 0xff;
  if (*puVar4 != 0) {
    param_2[2] = *puVar4;
    param_2[3] = 0;
    uVar5 = puVar4[2];
    uVar6 = puVar4[3];
    uVar2 = *puVar4;
    iVar3 = uVar2 - uVar5;
    param_2[4] = iVar3;
    iVar1 = -(uint)(uVar2 < uVar5) - uVar6;
    param_2[5] = iVar1;
    param_2[6] = iVar3;
    param_2[7] = iVar1;
  }
  if (puVar4[4] != 0) {
    param_2[8] = puVar4[4];
    param_2[9] = 0;
    param_2[10] = puVar4[5];
    param_2[0xb] = 0;
  }
  return 0;
}
