// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f522bc、FUN_00f51ac8、FUN_00f52434、FUN_00f530fc，使用字符串 "yaffs: save entry: is_checkpointed %d "，并访问全局量 LAB_00f53264，根据条件分支处理。
// 名称：FUN_00f53144
// 地址：0xf53144
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f53144(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: save entry: is_checkpointed %d\n",*(undefined4 *)(param_1 + 0xcc));
  }
  FUN_00f522bc(param_1);
  FUN_00f51ac8(param_1);
  FUN_00f52434(param_1);
  if (*(int *)(param_1 + 0xcc) != 0) goto LAB_00f53264;
  FUN_00f530fc(param_1);
  iVar2 = FUN_00f53010(param_1);
  if (iVar2 == 0) {
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: skipping checkpoint write\n");
    }
LAB_00f53578:
    bVar8 = false;
  }
  else {
    iVar2 = FUN_00f47278(param_1,1);
    if (iVar2 == 0) goto LAB_00f53578;
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: write checkpoint validity\n");
    }
    iVar2 = FUN_00f52d14(param_1,1);
    if (iVar2 == 0) goto LAB_00f53578;
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: write checkpoint device\n");
    }
    local_44 = *(undefined4 *)(param_1 + 0x128);
    iVar5 = *(int *)(param_1 + 0xd4);
    local_40 = *(undefined4 *)(param_1 + 300);
    local_48 = 0x24;
    local_3c = *(undefined4 *)(param_1 + 0x130);
    iVar4 = *(int *)(param_1 + 0xd0);
    local_38 = *(undefined4 *)(param_1 + 0xd4c);
    local_34 = *(undefined4 *)(param_1 + 0xda4);
    local_30 = *(undefined4 *)(param_1 + 0xda8);
    local_2c = *(undefined4 *)(param_1 + 0xdac);
    local_28 = *(undefined4 *)(param_1 + 0xdf0);
    iVar2 = FUN_00f473ec(param_1,&local_48);
    if (iVar2 != 0x24) goto LAB_00f53578;
    iVar5 = (iVar5 - iVar4) + 1;
    iVar2 = iVar5 * 8;
    iVar4 = FUN_00f473ec(param_1,*(undefined4 *)(param_1 + 0x118),iVar2);
    if ((iVar4 != iVar2) ||
       (iVar5 = *(int *)(param_1 + 0x124) * iVar5,
       iVar2 = FUN_00f473ec(param_1,*(undefined4 *)(param_1 + 0x11c),iVar5), iVar2 != iVar5))
    goto LAB_00f53578;
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: write checkpoint objects\n");
    }
    puVar6 = (undefined4 *)(param_1 + 0x148);
    bVar8 = true;
    for (local_54 = 0; bVar8 && local_54 < 0x100; local_54 = local_54 + 1) {
      for (puVar7 = (undefined4 *)*puVar6; uVar3 = local_38, puVar7 != puVar6;
          puVar7 = (undefined4 *)*puVar7) {
        if ((*(byte *)((int)puVar7 + -0xb) & 2) == 0) {
          local_44 = puVar7[9];
          local_40 = 0;
          if (puVar7[4] != 0) {
            local_40 = *(undefined4 *)(puVar7[4] + 0x30);
          }
          iVar2 = puVar7[0x16];
          local_3c = puVar7[7];
          bVar1 = local_38._1_1_ & 0xfe;
          local_38._3_1_ = SUB41(uVar3,3);
          local_38._0_3_ =
               CONCAT12(*(undefined1 *)((int)puVar7 + -10),
                        CONCAT11(bVar1 | (byte)((*(byte *)(puVar7 + -3) & 0x3f) >> 5),
                                 (byte)iVar2 & 7 | (*(byte *)(puVar7 + -3) & 1) << 3 |
                                 (byte)(((*(byte *)(puVar7 + -3) & 3) >> 1) << 4) |
                                 (byte)(((*(byte *)(puVar7 + -3) & 7) >> 2) << 5) |
                                 (byte)(((*(byte *)(puVar7 + -3) & 0xf) >> 3) << 6) |
                                 (byte)(((*(byte *)(puVar7 + -3) & 0x1f) >> 4) << 7)));
          local_34 = puVar7[8];
          if (iVar2 == 1) {
            local_30 = puVar7[0x17];
            local_2c = puVar7[0x18];
          }
          else if (iVar2 == 4) {
            local_30 = puVar7[0x18];
            local_2c = 0;
          }
          local_48 = 0x20;
          if ((_DAT_00f999e0 & 0x8000) != 0) {
            FUN_00f19ce4(
                        "yaffs: Checkpoint write object %d parent %d type %d chunk %d obj addr %p\n"
                        );
          }
          iVar2 = FUN_00f473ec(param_1,&local_48,0x20);
          if (iVar2 == 0x20) {
            if (puVar7[0x16] == 1) {
              local_4c = 0xffffffff;
              iVar2 = FUN_00f52c54(puVar7 + -3,puVar7[0x1e],puVar7[0x1d],0);
              if (iVar2 == 0) {
                bVar8 = false;
              }
              else {
                iVar2 = FUN_00f473ec(puVar7[-1],&local_4c,4);
                bVar8 = iVar2 == 4;
              }
            }
            else {
              bVar8 = true;
            }
          }
          else {
            bVar8 = false;
          }
        }
      }
      puVar6 = puVar6 + 3;
    }
    FUN_00f57fa0(&local_48,0xff,0x20);
    local_48 = 0x20;
    if ((!bVar8) || (iVar2 = FUN_00f473ec(param_1,&local_48), iVar2 != 0x20)) goto LAB_00f53578;
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: write checkpoint validity\n");
    }
    iVar2 = FUN_00f52d14(param_1,0);
    bVar8 = false;
    if (iVar2 != 0) {
      FUN_00f473d4(param_1,&local_48);
      iVar2 = FUN_00f473ec(param_1,&local_48,4);
      bVar8 = iVar2 == 4;
    }
  }
  iVar2 = FUN_00f47714(param_1);
  if ((iVar2 == 0) || (!bVar8)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
LAB_00f53264:
  if ((_DAT_00f999e0 & 0x808000) != 0) {
    FUN_00f19ce4("yaffs: save exit: is_checkpointed %d\n",*(undefined4 *)(param_1 + 0xcc));
  }
  return *(undefined4 *)(param_1 + 0xcc);
}
