// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 block、FUN_00f33de8、crc32、FUN_00f57fa0、FUN_00f083a8，使用字符串 "[CFCP] %s.L%d protocol_send_check_program_com…"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f32ff8
// 地址：0xf32ff8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f32b64) */

undefined4
FUN_00f32ff8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_820 [20];
  undefined1 uStack_80c;
  undefined1 uStack_80b;
  undefined1 uStack_80a;
  undefined1 uStack_809;
  undefined1 auStack_420 [1036];

  puVar6 = param_1 + 0x10d;
  FUN_00f33de8("[CFCP] %s.L%d protocol_send_check_program_complate, crc32(0x%x)\n",
               "protocol_send_check_program_complate",0xf6,param_1[10]);
  FUN_00f57fa0(puVar6,0,0x400);
  *(undefined1 *)(param_1 + 0x10d) = 0x31;
  *(undefined1 *)((int)param_1 + 0x435) = 1;
  *(undefined1 *)((int)param_1 + 0x436) = 2;
  *(undefined1 *)((int)param_1 + 0x437) = 2;
  uVar5 = param_1[10];
  *(char *)(param_1 + 0x10e) = (char)((uint)uVar5 >> 0x18);
  *(char *)((int)param_1 + 0x439) = (char)((uint)uVar5 >> 0x10);
  *(char *)((int)param_1 + 0x43b) = (char)uVar5;
  *(char *)((int)param_1 + 0x43a) = (char)((uint)uVar5 >> 8);
  *(undefined2 *)(param_1 + 0x20d) = 8;
  uVar5 = param_1[2];
  param_1[2] = 8;
  param_1[3] = uVar5;
  FUN_00f57fa0(auStack_820,0,0x400,param_4);
  iVar4 = 1 - (int)puVar6;
  if ((undefined4 *)0x1 < puVar6) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    auStack_820[10] = 8;
    auStack_820[0] = 0xfe;
    auStack_820[2] = 0xaa;
    auStack_820[4] = 0x10;
    auStack_820[5] = 2;
    auStack_820[6] = 0x75;
    auStack_820[7] = 0x11;
    auStack_820[8] = 0x22;
    auStack_820[0xb] = 0;
    auStack_820[1] = 0x5a;
    auStack_820[3] = 0xa5;
    auStack_820[9] = 0;
    FUN_00f083a8(auStack_820 + 0xc,puVar6,8);
    uStack_80c = FUN_00f32ae8(auStack_820 + 4,0x10);
    uStack_80b = 0xa5;
    uStack_80a = 0x55;
    uStack_809 = 0x5a;
    if (param_1[3] != 2) {
      iVar4 = FUN_00f57ed8("send uart data:");
      if (0x400 < iVar4 + 0x49U) {
        uVar5 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar5;
      }
      iVar2 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar4 = FUN_00f58d88(auStack_420 + iVar2,":");
      iVar2 = iVar2 + iVar4;
      iVar4 = 0;
      do {
        puVar1 = auStack_820 + iVar4;
        iVar4 = iVar4 + 1;
        iVar3 = FUN_00f58d88(auStack_420 + iVar2,"%02x ",*puVar1);
        iVar2 = iVar2 + iVar3;
      } while (iVar4 < 0x18);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_1,auStack_820,0x18);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
