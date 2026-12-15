// 功能：debugfs 读回调：按进程匹配节点，等待环形缓冲达到读取量，分批拷入缓冲并复制到用户态，推进读指针、唤醒写者；无记录时打印 debugfs_read: record not found。
// 名称：_DebugFSRead
// 地址：0xc056ed38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _DebugFSRead(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte in_Q;
  byte bVar14;
  uint in_cpsr;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_3c [24];

  uStack_4c = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) && (_DAT_c08496fc != 0)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x24);
    iVar6 = _DAT_c08496fc;
    do {
      uVar4 = *(uint *)(*(int *)(*(int *)(iVar6 + 0x14) + 0x28) + 0x24);
      if (uVar4 == uVar2) {
        _DAT_c0849708 =
             (uint)(byte)(((int)(uVar4 - uVar2) < 0) << 4 | 8U | (uVar2 <= uVar4) << 2 |
                          SBORROW4(uVar4,uVar2) << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        iVar1 = *(int *)(iVar6 + 0x34);
        iVar3 = *(int *)(iVar6 + 0x38);
        bVar10 = iVar3 == iVar1;
        if (iVar3 < iVar1) goto LAB_c056edd2;
        while (uVar2 = in_cpsr, bVar10) {
          while( true ) {
            in_cpsr = uVar2 & 0xffffff00;
            bVar14 = (uVar2 >> 0x1b & 1) != 0;
            if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
              return 0xfffffff5;
            }
            iVar1 = *(int *)(iVar6 + 0x38);
            uVar2 = param_4[1];
            if (iVar1 < *(int *)(iVar6 + 0x34)) {
              iVar1 = iVar1 + *(int *)(iVar6 + 0x2c);
            }
            uVar4 = (iVar1 - *(int *)(iVar6 + 0x34)) + *(int *)(iVar6 + 0x3c);
            bVar10 = uVar4 <= *param_4;
            uVar4 = (int)uVar4 >> 0x1f;
            cVar12 = uVar4 < uVar2 || uVar2 - uVar4 < (uint)bVar10;
            cVar13 = SBORROW4(uVar2,uVar4) != SBORROW4(uVar2 - uVar4,(uint)!bVar10);
            cVar9 = (int)((uVar2 - uVar4) - (uint)!bVar10) < 0;
            cVar11 = uVar2 - uVar4 == (uint)!bVar10;
            if (cVar9 == cVar13) {
              init_wait_entry(auStack_3c,0);
              while( true ) {
                iVar1 = prepare_to_wait_event(iVar6,auStack_3c,1);
                iVar8 = *(int *)(iVar6 + 0x34);
                iVar3 = *(int *)(iVar6 + 0x38);
                iVar7 = iVar3 - iVar8;
                if (iVar3 < iVar8) {
                  iVar7 = *(int *)(iVar6 + 0x2c);
                }
                uVar2 = param_4[1];
                if (iVar3 < iVar8) {
                  iVar7 = (iVar7 + iVar3) - iVar8;
                }
                uVar4 = *(int *)(iVar6 + 0x3c) + iVar7;
                bVar10 = uVar4 <= *param_4;
                uVar4 = (int)uVar4 >> 0x1f;
                cVar12 = uVar4 < uVar2 || uVar2 - uVar4 < (uint)bVar10;
                cVar13 = SBORROW4(uVar2,uVar4) != SBORROW4(uVar2 - uVar4,(uint)!bVar10);
                cVar9 = (int)((uVar2 - uVar4) - (uint)!bVar10) < 0;
                cVar11 = uVar2 - uVar4 == (uint)!bVar10;
                if (cVar9 != cVar13) break;
                if (iVar1 != 0) {
                  return 0xfffffe00;
                }
                schedule();
              }
              finish_wait(iVar6,auStack_3c);
            }
            _DAT_c0849708 =
                 (uint)(byte)(cVar9 << 4 | cVar11 << 3 | cVar12 << 2 | cVar13 << 1 | bVar14) << 0x1b
            ;
            disableIRQinterrupts();
            iVar1 = *(int *)(iVar6 + 0x34);
            iVar3 = *(int *)(iVar6 + 0x38);
            bVar10 = iVar3 == iVar1;
            if (iVar1 <= iVar3) break;
LAB_c056edd2:
            uVar2 = in_cpsr;
            if (*(int *)(iVar6 + 0x2c) + iVar3 != iVar1) goto LAB_c056ede2;
          }
        }
LAB_c056ede2:
        if (iVar3 < iVar1) {
          iVar3 = iVar3 + *(int *)(iVar6 + 0x2c);
        }
        uVar2 = iVar3 - iVar1;
        if (param_3 <= (uint)(iVar3 - iVar1)) {
          uVar2 = param_3;
        }
        uStack_50 = uVar2;
        if (*(int *)(iVar6 + 0x48) < (int)uVar2) {
          kfree(*(undefined4 *)(iVar6 + 0x44));
          iStack_48 = __kmalloc(uVar2,0x24000c0);
          if (iStack_48 == 0) {
            uVar2 = 0;
            goto LAB_c056ee94;
          }
          *(int *)(iVar6 + 0x44) = iStack_48;
          *(uint *)(iVar6 + 0x48) = uStack_50;
        }
        else {
          iStack_48 = *(int *)(iVar6 + 0x44);
        }
        iVar3 = iStack_48;
        if (uStack_50 == 0) {
          iVar7 = *(int *)(iVar6 + 0x2c);
        }
        else {
          iVar7 = *(int *)(iVar6 + 0x2c);
          iVar8 = 0;
          puStack_44 = &DAT_c08496f8;
          uVar4 = uStack_50;
          do {
            __n = iVar7 - iVar1;
            if ((int)uVar4 <= iVar7 - iVar1) {
              __n = uVar4;
            }
            uVar4 = uVar4 - __n;
            mmiocpy((void *)(iVar3 + iVar8),(void *)(*(int *)(iVar6 + 0x28) + iVar1),__n);
            iVar7 = *(int *)(iVar6 + 0x2c);
            iVar8 = iVar8 + __n;
            __aeabi_idivmod(iVar1 + __n,iVar7);
            iVar1 = extraout_r1;
          } while (uVar4 != 0);
        }
        uVar4 = uStack_50;
        __aeabi_uidivmod(*(int *)(iVar6 + 0x34) + uStack_50,iVar7);
        *(undefined4 *)(iVar6 + 0x34) = extraout_r1_00;
        if (iStack_48 == 0) {
          uVar2 = 0;
        }
        else {
          uVar5 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
          if (!CARRY4(uStack_4c,uVar4) && uStack_4c + uVar4 <= uVar5) {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            uStack_50 = arm_copy_to_user(uStack_4c,iStack_48,uStack_50);
          }
          if (uStack_50 != 0) {
            uVar2 = 0xfffffff2;
          }
        }
LAB_c056ee94:
        __wake_up(iVar6 + 8,1,1,0);
        return uVar2;
      }
      iVar6 = *(int *)(iVar6 + 0x40);
    } while (iVar6 != 0);
  }
  printk("debugfs_read: record not found\n");
  return 0xfffffffb;
}
