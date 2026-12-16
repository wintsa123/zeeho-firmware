// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7518c、FUN_ram_02d7515a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d74240
// 地址：0x2d74240
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d74240(char *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_gp;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  cVar2 = *param_1;
  if (cVar2 == -0x53) {
    local_1c = (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[2] << 0x18 |
               (uint)(byte)param_1[5] | (uint)(byte)param_1[4] << 8;
    bVar1 = param_1[10];
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_20 = (uint)(byte)param_1[7];
    local_14 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(unaff_gp + -0x1cf8);
    uVar4 = 0x200d;
  }
  else {
    if (cVar2 != -0x5c) {
      if (cVar2 == -0x5d) {
        local_24 = (uint)((byte)param_1[10] >> 6);
        local_20 = (byte)param_1[10] & 0x3f;
        local_1c = *(uint *)(param_1 + 0x10);
        local_18 = *(undefined4 *)(param_1 + 0xc);
        uVar3 = FUN_ram_02d7518c(*(undefined4 *)(unaff_gp + -0x1cf8),0x3008,&local_24,4);
        return uVar3;
      }
      return 0xffffffff;
    }
    local_1c = (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[2] << 0x18 |
               (uint)(byte)param_1[5] | (uint)(byte)param_1[4] << 8;
    bVar1 = param_1[10];
    local_20 = bVar1 & 0x3f;
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_14 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(unaff_gp + -0x1cf8);
    uVar4 = 0x2010;
  }
  local_24 = (uint)(bVar1 >> 6);
  uVar3 = FUN_ram_02d7515a(uVar3,uVar4,&local_24,5);
  return uVar3;
}
