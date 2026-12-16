// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 block、FUN_00f57fa0、FUN_00f083a8、FUN_00f32ae8、FUN_00f57ed8，使用字符串 "send uart data:"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f33098
// 地址：0xf33098
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f32b64) */

undefined4
FUN_00f33098(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_820 [16];
  undefined1 uStack_810;
  undefined1 uStack_80f;
  undefined1 uStack_80e;
  undefined1 uStack_80d;
  undefined1 auStack_420 [1036];

  puVar6 = param_1 + 0x10d;
  FUN_00f57fa0(puVar6,0,0x400);
  *(undefined1 *)(param_1 + 0x10d) = 0x31;
  *(undefined1 *)((int)param_1 + 0x435) = 1;
  *(undefined1 *)((int)param_1 + 0x437) = 1;
  *(undefined1 *)((int)param_1 + 0x436) = 0xff;
  *(undefined2 *)(param_1 + 0x20d) = 4;
  param_1[3] = param_1[2];
  param_1[2] = 8;
  FUN_00f57fa0(auStack_820,0,0x400,param_4);
  iVar5 = 1 - (int)puVar6;
  if ((undefined4 *)0x1 < puVar6) {
    iVar5 = 0;
  }
  if (iVar5 == 0) {
    auStack_820[10] = 4;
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
    FUN_00f083a8(auStack_820 + 0xc,puVar6,4);
    uStack_810 = FUN_00f32ae8(auStack_820 + 4,0xc);
    uStack_80f = 0xa5;
    uStack_80e = 0x55;
    uStack_80d = 0x5a;
    if (param_1[3] != 2) {
      iVar5 = FUN_00f57ed8("send uart data:");
      if (0x400 < iVar5 + 0x3dU) {
        uVar2 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar2;
      }
      iVar3 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar5 = FUN_00f58d88(auStack_420 + iVar3,":");
      iVar3 = iVar3 + iVar5;
      iVar5 = 0;
      do {
        puVar1 = auStack_820 + iVar5;
        iVar5 = iVar5 + 1;
        iVar4 = FUN_00f58d88(auStack_420 + iVar3,"%02x ",*puVar1);
        iVar3 = iVar3 + iVar4;
      } while (iVar5 < 0x14);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_1,auStack_820,0x14);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
