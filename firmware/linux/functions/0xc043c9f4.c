// 功能：实现 syslog 的 SYSLOG_ACTION_READ_ALL：分配临时缓冲，关中断遍历环形缓冲用 msg_print_text 格式化，再 arm_copy_to_user 拷贝给用户并释放缓冲。
// 名称：syslog_print_all
// 地址：0xc043c9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * syslog_print_all(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  uint *puStack_40;
  uint uStack_3c;
  int iStack_38;
  uint *puStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_38 = param_1;
  iStack_30 = param_3;
  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
  if (iVar1 == 0) {
    return (uint *)&DAT_fffffff4;
  }
  disableIRQinterrupts();
  if (param_1 != 0) {
    bVar14 = _DAT_c08397bc <= _DAT_c08397cc;
    if (_DAT_c08397cc == _DAT_c08397bc) {
      bVar14 = _DAT_c08397b8 <= _DAT_c08397c8;
    }
    if (!bVar14) {
      iVar10 = 0;
      puVar8 = _DAT_c08397c8;
      uVar9 = _DAT_c08397cc;
      uVar13 = _DAT_c08397d0;
      puStack_34 = param_2;
      do {
        iVar2 = DAT_c080a598 + uVar13;
        if (*(short *)(DAT_c080a598 + uVar13 + 8) == 0) {
          iVar2 = DAT_c080a598;
        }
        iVar2 = msg_print_text(iVar2,1,0);
        puVar3 = puStack_34;
        uVar7 = (uint)*(ushort *)(DAT_c080a598 + uVar13 + 8);
        uVar13 = uVar13 + uVar7;
        iVar10 = iVar10 + iVar2;
        if (uVar7 == 0) {
          uVar13 = (uint)*(ushort *)(DAT_c080a598 + 8);
        }
        bVar14 = (uint *)0xfffffffe < puVar8;
        puVar8 = (uint *)((int)puVar8 + 1);
        uVar9 = uVar9 + bVar14;
        bVar14 = _DAT_c08397bc <= uVar9;
        if (uVar9 == _DAT_c08397bc) {
          bVar14 = _DAT_c08397b8 <= puVar8;
        }
      } while (!bVar14);
      puStack_40 = _DAT_c08397b8;
      uStack_3c = _DAT_c08397bc;
      puVar8 = _DAT_c08397c8;
      uVar9 = _DAT_c08397cc;
      puVar12 = (uint *)&DAT_c08397b0;
      uVar13 = _DAT_c08397d0;
      if ((int)puStack_34 < iVar10) {
        puStack_34 = (uint *)&DAT_c08397b0;
        puVar12 = _DAT_c08397b8;
        uVar7 = _DAT_c08397bc;
        iStack_2c = iVar1;
        while( true ) {
          bVar14 = uVar7 <= uVar9;
          if (uVar9 == uVar7) {
            bVar14 = puVar12 <= puVar8;
          }
          if (bVar14) {
            iVar1 = iStack_2c;
            goto LAB_c043cbfa;
          }
          iVar1 = DAT_c080a598;
          if (*(short *)(DAT_c080a598 + uVar13 + 8) != 0) {
            iVar1 = DAT_c080a598 + uVar13;
          }
          iVar1 = msg_print_text(iVar1,1,0);
          uVar7 = (uint)*(ushort *)(DAT_c080a598 + uVar13 + 8);
          uVar13 = uVar13 + uVar7;
          iVar10 = iVar10 - iVar1;
          if (uVar7 == 0) {
            uVar13 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          bVar14 = (uint *)0xfffffffe < puVar8;
          puVar8 = (uint *)((int)puVar8 + 1);
          uVar9 = uVar9 + bVar14;
          if (iVar10 <= (int)puVar3) break;
          puVar12 = (uint *)puStack_34[2];
          uVar7 = puStack_34[3];
        }
        puStack_40 = (uint *)puStack_34[2];
        uStack_3c = puStack_34[3];
        puVar12 = puStack_34;
        iVar1 = iStack_2c;
      }
      bVar14 = uStack_3c <= uVar9;
      if (uVar9 == uStack_3c) {
        bVar14 = puStack_40 <= puVar8;
      }
      if (!bVar14) {
        puVar11 = (uint *)0x0;
        do {
          iVar10 = DAT_c080a598;
          if (*(short *)(DAT_c080a598 + uVar13 + 8) != 0) {
            iVar10 = DAT_c080a598 + uVar13;
          }
          puVar3 = (uint *)msg_print_text(iVar10,1,iVar1,0x400);
          if ((int)puVar3 < 0) break;
          uVar7 = (uint)*(ushort *)(DAT_c080a598 + uVar13 + 8);
          uVar13 = uVar13 + uVar7;
          if (uVar7 == 0) {
            uVar13 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          uVar9 = uVar9 + ((uint *)0xfffffffe < puVar8);
          enableIRQinterrupts();
          puVar5 = *(undefined1 **)(((uint)&puStack_40 & 0xffffe000) + 8);
          puVar4 = (undefined1 *)(iStack_38 + (int)puVar11);
          if (!CARRY4((uint)puVar4,(uint)puVar3) && puVar4 + (int)puVar3 <= puVar5) {
            puVar5 = (undefined1 *)0x0;
          }
          if (puVar5 == (undefined1 *)0x0) {
            puStack_34 = puVar3;
            iVar10 = arm_copy_to_user(puVar4,iVar1);
            puVar3 = puStack_34;
            if (iVar10 == 0) goto LAB_c043cb90;
LAB_c043cbee:
            uVar7 = 0;
            puVar11 = (uint *)0xfffffff2;
          }
          else {
            if (puVar3 != (uint *)0x0) goto LAB_c043cbee;
LAB_c043cb90:
            puVar11 = (uint *)((int)puVar11 + (int)puVar3);
            uVar7 = ~(uint)puVar11 >> 0x1f;
          }
          disableIRQinterrupts();
          uVar6 = puVar12[1];
          bVar14 = uVar6 <= uVar9;
          if (uVar9 == uVar6) {
            bVar14 = (uint *)*puVar12 <= (uint *)((int)puVar8 + 1U);
          }
          puVar8 = (uint *)((int)puVar8 + 1U);
          if (!bVar14) {
            uVar13 = puVar12[4];
            puVar8 = (uint *)*puVar12;
            uVar9 = uVar6;
          }
          bVar14 = uStack_3c <= uVar9;
          if (uVar9 == uStack_3c) {
            bVar14 = puStack_40 <= puVar8;
          }
          if (bVar14) {
            uVar7 = 0;
          }
          puVar3 = puVar11;
        } while (uVar7 != 0);
        goto joined_r0xc043cc00;
      }
    }
  }
LAB_c043cbfa:
  puVar3 = (uint *)0x0;
joined_r0xc043cc00:
  puStack_40 = puVar3;
  if (iStack_30 != 0) {
    _DAT_c08397c8 = _DAT_c08397b8;
    _DAT_c08397cc = _DAT_c08397bc;
    _DAT_c08397d0 = _DAT_c08397c4;
  }
  enableIRQinterrupts();
  kfree(iVar1);
  return puStack_40;
}
