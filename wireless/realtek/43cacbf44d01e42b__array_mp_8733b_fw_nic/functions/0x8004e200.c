// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004e25e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004e200
// 地址：0x8004e200
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e200(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  if ((uRam80206b8c & 2) == 0) {
    uVar5 = *pbRam802014dc & 0xf;
    if ((*pbRam802014dc & 0xf) != 0) {
      uRam802051a0 = uRam802051a0 | 2;
    }
    uVar3 = (uint)(byte)uRam8020528e;
    while (uVar5 != 0) {
      if (uRam8020528e == 0x700) {
LAB_8004e25e:
        *puRam80201838 = *puRam80201838 | 0x100;
        uRam80206b8c = uRam80206b8c | 0x100;
        return;
      }
      uVar11 = (uint)uRam8020528e._1_1_;
      if (uVar11 == uVar3 - 1) goto LAB_8004e25e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (bRam8020485c & 0x1f) & 1U) == 0) {
        *puRam80201838 = *puRam80201838 | 2;
        if ((((bRam8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((bRam8020485c + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)bRam8020485c + iRam80201a70) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)bRam8020485c + iRam80201a74) * 4);
        }
        if (((uint)bRam8020485c * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = iRam80201a78;
        }
        else {
          iVar4 = iRam80201a7c;
        }
        uRam80206b8c = uRam80206b8c | 2;
        uRam80206b98 = (char)uVar5;
        bRam80206b99 = bRam8020485c;
        bRam80206b9a = bVar7 & bVar2;
        uRam80206b9b = *(undefined1 *)((bRam8020485c + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfadae);
      iVar4 = 0;
      do {
        if (((iVar4 + (bRam8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (bRam8020485c + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = iRam80201408;
        }
        else {
          iVar9 = iRam8020140c;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfadb2) =
             *(undefined1 *)(iVar4 + (bRam8020485c + 0x74) * 4 + iVar9);
        if (((iVar4 + (bRam8020485c + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (bRam8020485c + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = iRam80201408;
        }
        else {
          iVar9 = iRam8020140c;
        }
        iVar10 = iVar4 + (bRam8020485c + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (bRam8020485c & 0x1f));
      *pbRam802014dc = (byte)(1 << (bRam8020485c & 0x1f));
      uVar1 = uRam8020528e;
      bRam8020485c = bRam8020485c + 1 & 3;
      cVar6 = uRam8020528e._1_1_ + '\x01';
      uRam8020528e = CONCAT11(cVar6,(byte)uRam8020528e);
      if (cVar6 == '\b') {
        uRam8020528e = uVar1 & 0xff;
      }
    }
  }
  return;
}
