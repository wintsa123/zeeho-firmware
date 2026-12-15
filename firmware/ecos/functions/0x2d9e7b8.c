// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9de1a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9e7b8
// 地址：0x2d9e7b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9e7b8(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;

  uVar6 = (uint)*(byte *)(param_1 + 9);
  iVar3 = unaff_gp + 0x1b0b8;
  iVar5 = iVar3 + uVar6 * 0x468;
  bVar1 = *(byte *)(iVar5 + 0xfd);
  if ((param_1[2] != 3) && (*param_3 != 0xff)) {
    *(uint *)(iVar5 + 200) = 1 << (*param_3 & 0x1f) | *(uint *)(iVar5 + 200);
    uVar7 = *param_3;
    uVar4 = bVar1 ^ 1;
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      *(uint *)(iVar3 + (uVar4 + uVar6 * 0x11a) * 4 + 0x24) = uVar7;
    }
    else {
      *(char *)(iVar5 + 0xfd) = (char)uVar4;
      *(uint *)(iVar3 + ((uint)bVar1 + uVar6 * 0x11a) * 4 + 0x24) = uVar7;
    }
  }
  if (*param_3 == 0xff) {
    return 0xffffffe7;
  }
  iVar3 = iVar3 + uVar6 * 0x468;
  *(uint *)(iVar3 + 0xc0) = *(uint *)(iVar3 + 0xc0) & ~(1 << (*param_3 & 0x1f));
  uVar2 = FUN_ram_02d9de1a(uVar6,*param_1,0,*param_3);
  return uVar2;
}
