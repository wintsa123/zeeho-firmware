// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 block、FUN_00f57fa0、FUN_00f083a8、FUN_00f32ae8、FUN_00f57ed8，使用字符串 "send uart data:"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f32cd4
// 地址：0xf32cd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f32b64) */

undefined4 FUN_00f32cd4(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_820 [23];
  undefined1 local_809;
  undefined1 local_808;
  undefined1 local_807;
  undefined1 local_806;
  undefined1 auStack_420 [1040];

  puVar6 = (undefined4 *)param_1[0xc];
  puVar7 = param_1 + 0x10d;
  FUN_00f57fa0(puVar7,0,0x400);
  *(undefined1 *)(param_1 + 0x10d) = 0x34;
  *(undefined1 *)((int)param_1 + 0x435) = 0;
  *(undefined1 *)((int)param_1 + 0x436) = 0x44;
  *(undefined1 *)((int)param_1 + 0x437) = *(undefined1 *)((int)puVar6 + 3);
  *(char *)(param_1 + 0x10e) = (char)*(undefined2 *)((int)puVar6 + 2);
  *(char *)((int)param_1 + 0x439) = (char)((uint)*puVar6 >> 8);
  *(char *)((int)param_1 + 0x43a) = (char)*puVar6;
  *(undefined1 *)((int)param_1 + 0x43b) = *(undefined1 *)((int)puVar6 + 7);
  *(char *)(param_1 + 0x10f) = (char)*(undefined2 *)((int)puVar6 + 6);
  *(char *)((int)param_1 + 0x43d) = (char)((uint)puVar6[1] >> 8);
  *(char *)((int)param_1 + 0x43e) = (char)puVar6[1];
  *(undefined2 *)(param_1 + 0x20d) = 0xb;
  param_1[3] = param_1[2];
  param_1[2] = 8;
  FUN_00f57fa0(local_820,0,0x400);
  iVar5 = 1 - (int)puVar7;
  if ((undefined4 *)0x1 < puVar7) {
    iVar5 = 0;
  }
  if (iVar5 == 0) {
    local_820[10] = 0xb;
    local_820[0] = 0xfe;
    local_820[2] = 0xaa;
    local_820[4] = 0x10;
    local_820[5] = 2;
    local_820[6] = 0x75;
    local_820[7] = 0x11;
    local_820[8] = 0x22;
    local_820[0xb] = 0;
    local_820[1] = 0x5a;
    local_820[3] = 0xa5;
    local_820[9] = 0;
    FUN_00f083a8(local_820 + 0xc,puVar7,0xb);
    local_809 = FUN_00f32ae8(local_820 + 4,0x13);
    local_808 = 0xa5;
    local_807 = 0x55;
    local_806 = 0x5a;
    if (param_1[3] != 2) {
      iVar5 = FUN_00f57ed8("send uart data:");
      if (0x400 < iVar5 + 0x52U) {
        uVar2 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar2;
      }
      iVar3 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar5 = FUN_00f58d88(auStack_420 + iVar3,":");
      iVar3 = iVar3 + iVar5;
      iVar5 = 0;
      do {
        puVar1 = local_820 + iVar5;
        iVar5 = iVar5 + 1;
        iVar4 = FUN_00f58d88(auStack_420 + iVar3,"%02x ",*puVar1);
        iVar3 = iVar3 + iVar4;
      } while (iVar5 < 0x1b);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_1,local_820,0x1b);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
