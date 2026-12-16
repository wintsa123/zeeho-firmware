// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、x，使用字符串 "FALLING"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e34f78
// 地址：0x2e34f78
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34f78(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  char *local_54 [13];

  local_54[2] = "FALLING";
  local_54[3] = "RISING";
  local_54[4] = "FLOATING";
  local_54[5] = "Null";
  local_54[6] = "DeviceID";
  local_54[7] = "HiZ";
  local_54[8] = "ConstVar";
  local_54[9] = "RW";
  local_54[10] = "Addr";
  local_54[0xb] = "Data";
  local_54[0xc] = "CS";
  local_54[0] = "Decreasing";
  local_54[1] = "Increasing";
  if (*(int *)(unaff_gp + 0x7f4) != 0) {
    FUN_ram_02e6869e("--------------------------------------------------------\n");
    FUN_ram_02e6869e("SDA gpio:%d, SDA2 gpio:%d\n",*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),
                     *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 3));
    FUN_ram_02e6869e("SCL gpio:%d, CS   gpio:%d\n",*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                     *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5));
    iVar2 = *(int *)(unaff_gp + 0x7f4);
    FUN_ram_02e6869e("SDA trigger:%s, SCL trigger:%s, CS trigger:%s\n",
                     local_54[*(byte *)(iVar2 + 8) + 2],local_54[*(byte *)(iVar2 + 10) + 2],
                     local_54[*(byte *)(iVar2 + 0xb) + 2]);
    FUN_ram_02e6869e("\n");
    for (uVar5 = 0; uVar5 < *(uint *)(unaff_gp + 0x7f0); uVar5 = uVar5 + 1) {
      iVar2 = *(int *)(unaff_gp + 0x7f4) + uVar5 * 4;
      uVar4 = *(byte *)(iVar2 + 0x15) & 0xf;
      uVar3 = (uint)(*(byte *)(iVar2 + 0x15) >> 4);
      FUN_ram_02e6869e("Header:%8s[%d], offset:%d, len:%d, inc:%s[%d], argv:%s[%d]\n",
                       local_54[*(byte *)(iVar2 + 0x12) + 5],(uint)*(byte *)(iVar2 + 0x12),
                       *(undefined1 *)(iVar2 + 0x13),*(undefined1 *)(iVar2 + 0x14),local_54[uVar4],
                       uVar4,local_54[uVar3 + 2],uVar3);
    }
    FUN_ram_02e6869e("\n");
    for (uVar5 = 0; iVar2 = *(int *)(unaff_gp + 0x7f4), uVar5 < *(ushort *)(iVar2 + 0x62);
        uVar5 = uVar5 + 2) {
      uVar1 = *(undefined2 *)(iVar2 + (uVar5 + 0x31) * 2 + 4);
      FUN_ram_02e6869e("table[%d] = 0x%x(%d)\n",*(undefined2 *)(iVar2 + (uVar5 + 0x30) * 2 + 4),
                       uVar1,uVar1);
    }
  }
  return;
}
