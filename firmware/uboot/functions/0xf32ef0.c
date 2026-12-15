// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f57fa0、FUN_00f083a8、FUN_00f33de8、FUN_00f32ae8、FUN_00f57ed8，使用字符串 "[CFCP] %s.L%d protocol_send_pack_data_again "，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f32ef0
// 地址：0xf32ef0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f32ef0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 auStack_820 [11];
  undefined1 uStack_815;
  undefined1 auStack_814 [1012];
  undefined1 auStack_420 [1024];
  undefined4 local_20;

  puVar11 = param_5 + 0x10d;
  local_20 = param_4;
  FUN_00f57fa0(puVar11,0,0x400);
  *(char *)((int)param_5 + 0x43b) = (char)param_3;
  *(undefined1 *)(param_5 + 0x10d) = 0x36;
  *(char *)((int)param_5 + 0x436) = (char)(param_2 + 4);
  *(char *)((int)param_5 + 0x437) = (char)((uint)(param_2 + 4) >> 8);
  *(char *)(param_5 + 0x10e) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)param_5 + 0x439) = (char)((uint)param_3 >> 0x10);
  *(char *)((int)param_5 + 0x43a) = (char)((uint)param_3 >> 8);
  *(char *)((int)param_5 + 0x435) = (char)param_4;
  FUN_00f083a8(param_5 + 0x10f,param_1,param_2);
  *(short *)(param_5 + 0x20d) = (short)param_2 + 8;
  FUN_00f33de8("[CFCP] %s.L%d protocol_send_pack_data_again\n","protocol_send_pack_data_again",0xd6)
  ;
  uVar2 = *(ushort *)(param_5 + 0x20d);
  uVar8 = (uint)uVar2;
  FUN_00f57fa0(auStack_820,0,0x400,local_20);
  uVar9 = 1 - (int)puVar11;
  if ((undefined4 *)0x1 < puVar11) {
    uVar9 = 0;
  }
  if (0x3f4 < uVar8 - 1) {
    uVar9 = uVar9 | 1;
  }
  if (uVar9 == 0) {
    auStack_820[10] = (undefined1)uVar2;
    auStack_820[0] = 0xfe;
    auStack_820[2] = 0xaa;
    auStack_820[4] = 0x10;
    auStack_820[5] = 2;
    auStack_820[6] = 0x75;
    auStack_820[7] = 0x11;
    auStack_820[8] = 0x22;
    uStack_815 = (undefined1)(uVar2 >> 8);
    auStack_820[1] = 0x5a;
    auStack_820[3] = 0xa5;
    auStack_820[9] = 0;
    FUN_00f083a8(auStack_814,puVar11,uVar8);
    uVar3 = FUN_00f32ae8(auStack_820 + 4,uVar8 + 8 & 0xffff);
    iVar10 = uVar8 + 0x10;
    auStack_814[uVar8] = uVar3;
    auStack_814[uVar8 + 1] = 0xa5;
    auStack_814[uVar8 + 2] = 0x55;
    auStack_814[uVar8 + 3] = 0x5a;
    if (param_5[3] != 2) {
      iVar4 = FUN_00f57ed8("send uart data:");
      if (0x400 < (uint)(iVar10 * 3 + 1 + iVar4)) {
        uVar5 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar5;
      }
      iVar6 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar4 = FUN_00f58d88(auStack_420 + iVar6,":");
      iVar6 = iVar6 + iVar4;
      iVar4 = 0;
      do {
        puVar1 = auStack_820 + iVar4;
        iVar4 = iVar4 + 1;
        iVar7 = FUN_00f58d88(auStack_420 + iVar6,"%02x ",*puVar1);
        iVar6 = iVar6 + iVar7;
      } while (iVar4 < iVar10);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_5,auStack_820,iVar10);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
