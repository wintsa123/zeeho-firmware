// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80036e6e、LAB_80036f18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80106d90
// 地址：0x80106d90
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036d90。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106d90(int param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_118 [256];
  uint uStack_18;
  int iStack_14;

  uVar7 = (uint)*(byte *)(param_1 + 0x13) * 0x1000000 + (uint)*(byte *)(param_1 + 0x12) * 0x10000 +
          (uint)*(byte *)(param_1 + 0x10) + (uint)*(byte *)(param_1 + 0x11) * 0x100;
  uVar6 = (uint)*(byte *)(param_1 + 0xf) * 0x1000000 + (uint)*(byte *)(param_1 + 0xe) * 0x10000 +
          (uint)*(byte *)(param_1 + 0xc) + (uint)*(byte *)(param_1 + 0xd) * 0x100;
  bVar2 = *(byte *)(param_1 + 8);
  if (bVar2 == 0x20) {
    pcVar3 = pcRam8020759c;
  }
  else {
    if (bVar2 < 0x21) {
      if (bVar2 == 2) {
        iStack_14 = ((uint)*(ushort *)(param_1 + 9) + (uint)*puRam80037464) * 0x80 + 0x30;
        (*pcRam80207588)();
        (*pcRam80207584)(2);
        for (; uVar6 != 0; uVar6 = uVar6 - uStack_18) {
          uVar4 = uVar7 & 0xff;
          if (uVar4 == 0) {
            if (uVar6 < 0x100) goto LAB_80036e6e;
            uStack_18 = 0x100;
          }
          else if ((uVar6 < 0x100) && (uVar4 + uVar6 < 0x100)) {
LAB_80036e6e:
            uStack_18 = uVar6;
          }
          else {
            uStack_18 = 0x100 - uVar4;
          }
          uVar4 = 0;
          puVar5 = (undefined1 *)(iStack_14 + iRam800373a4);
          do {
            auStack_118[uVar4] = *puVar5;
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < uStack_18);
          (*pcRam802075a0)(uVar7);
          iStack_14 = iStack_14 + uStack_18;
          uVar7 = uVar7 + uStack_18;
        }
      }
      else if (bVar2 == 3) {
        iStack_14 = ((uint)*(ushort *)(param_1 + 9) + (uint)*puRam80037464) * 0x80;
        if (0x1000 < uVar6) {
          uVar6 = 0x1000;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - uStack_18) {
          uStack_18 = uVar6;
          if (0xff < uVar6) {
            uStack_18 = 0x100;
          }
          (*pcRam802075a4)(uVar7,uStack_18,auStack_118);
          uVar4 = 0;
          puVar5 = (undefined1 *)(iStack_14 + iRam800373a4);
          do {
            puVar1 = auStack_118 + uVar4;
            uVar4 = uVar4 + 1;
            *puVar5 = *puVar1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < uStack_18);
          uVar7 = uVar7 + uStack_18;
          iStack_14 = iStack_14 + uStack_18;
        }
      }
      goto LAB_80036f18;
    }
    if (bVar2 != 0x52) {
      if (bVar2 == 0x60) {
        (*pcRam80207594)();
      }
      goto LAB_80036f18;
    }
    pcVar3 = pcRam80207598;
  }
  (*pcVar3)(uVar7);
LAB_80036f18:
  *puRam800374f4 = *puRam800374f4 & 0xfffffffe;
  return 1;
}
