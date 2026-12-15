// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f30ea8、FUN_00f30e90、FUN_00f083a8、FUN_00f30ef4，使用字符串 "enqueue ack frame"，并访问全局量 DAT_00f730d4，根据条件分支处理。
// 名称：FUN_00f31b54
// 地址：0xf31b54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f31b54(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 local_c20 [1024];
  undefined2 auStack_820 [512];
  undefined1 auStack_420 [1024];

  FUN_00f57fa0(auStack_820,0,0x400);
  uVar3 = FUN_00f30ea8(0,1);
  uVar4 = FUN_00f30ea8(0,2);
  uVar5 = FUN_00f30e90(0);
  uVar6 = FUN_00f30e90(4);
  uVar7 = FUN_00f30e90(6);
  uVar2 = FUN_00f30e90(7);
  uVar8 = FUN_00f30ea8(0,3);
  uVar8 = uVar8 & 0xffff;
  uVar9 = FUN_00f30ea8(6,7);
  uVar10 = FUN_00f30ea8(0,4);
  FUN_00f083a8(auStack_820,param_1,param_2);
  FUN_00f57fa0(local_c20,0,0x400);
  iVar14 = uVar8 + (uVar6 & 0xffff) + (uVar9 & 0xffff);
  iVar11 = (int)auStack_820 + (uVar5 & 0xffff);
  FUN_00f30ef4(iVar11,0);
  FUN_00f30f0c(iVar11,1);
  FUN_00f30f20((int)auStack_820 + (uVar3 & 0xffff));
  iVar13 = 0;
  FUN_00f30f38((int)auStack_820 + (uVar4 & 0xffff));
  *(undefined2 *)((int)auStack_820 + uVar8) = 0;
  uVar1 = FUN_00f30e38(iVar11,uVar8 - (uVar5 & 0xffff));
  *(undefined1 *)((int)auStack_820 + (uVar10 & 0xffff)) = uVar1;
  FUN_00f083a8((int)auStack_820 + (uVar10 & 0xffff) + (uVar7 & 0xffff),&DAT_00f730d4,uVar2);
  FUN_00f083a8(local_c20,auStack_820,iVar14);
  iVar11 = FUN_00f57ed8("enqueue ack frame");
  if ((uint)(iVar11 + 1 + iVar14 * 3) < 0x401) {
    iVar11 = FUN_00f58d88(auStack_420,"enqueue ack frame");
    iVar12 = FUN_00f58d88(auStack_420 + iVar11,":");
    iVar11 = iVar11 + iVar12;
    for (; iVar13 < iVar14; iVar13 = iVar13 + 1) {
      iVar12 = FUN_00f58d88(auStack_420 + iVar11,"%02x ",local_c20[iVar13]);
      iVar11 = iVar11 + iVar12;
    }
    FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    FUN_00f33de8("[CFCP] %s.L%d send_ack_frame, frame_len=%d\n","send_ack_frame",0x1e9,iVar14);
    FUN_00f3118c(*param_3,local_c20,iVar14);
  }
  else {
    FUN_00f19ce4("hex debug printk buffer is too small\n");
  }
  return;
}
