// 功能：实现旧式 SCSI ioctl：解析 sg_scsi_ioctl 参数结构，校验命令与方向，分配请求并用 blk_rq_map_kern 映射数据，执行后回拷结果。
// 名称：sg_scsi_ioctl
// 地址：0xc052592c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_scsi_ioctl(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar5;
  uint uVar6;
  int extraout_r3;
  int extraout_r3_00;
  int iVar7;
  uint uVar8;
  undefined4 auStack_a0 [2];
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [100];

  if (param_4 == 0) {
LAB_c0525bc6:
    uVar8 = 0xffffffea;
  }
  else {
    uStack_98 = param_3;
    uStack_8c = param_2;
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1);
    if ((iVar1 == 0) &&
       (iVar1 = __get_user_4(extraout_r3 + 4,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1),
       iVar1 == 0)) {
      uVar8 = extraout_r2_00;
      if (extraout_r2_00 < 0x1001) {
        uVar8 = extraout_r2;
      }
      if (0x1000 < uVar8) goto LAB_c0525bc6;
      uVar8 = extraout_r3_00 + 8;
      iVar1 = __get_user_1(uVar8,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        uVar6 = extraout_r2;
        if (extraout_r2 < extraout_r2_00) {
          uVar6 = extraout_r2_00;
        }
        if (uVar6 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = __kmalloc(uVar6,*(uint *)(param_1 + 0x20c) | 0x24282c0);
          if (iVar1 == 0) {
            return 0xfffffff4;
          }
        }
        uVar2 = blk_get_request(param_1,extraout_r2 != 0,0x2400000);
        if (0xfffff000 < uVar2) goto LAB_c0525b16;
        blk_rq_set_block_pc();
        iVar7 = *(int *)(uVar2 + 0xb0);
        uVar5 = (uint)(byte)(&DAT_c06e3d58)[(extraout_r2_01 & 0xff) >> 5];
        *(ushort *)(uVar2 + 0xb4) = (ushort)(byte)(&DAT_c06e3d58)[(extraout_r2_01 & 0xff) >> 5];
        uVar4 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
        if (!CARRY4(uVar8,uVar5) && uVar8 + uVar5 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          iStack_94 = iVar7;
          uStack_90 = uVar5;
          uVar5 = arm_copy_from_user(iVar7,uVar8);
          uVar4 = uStack_90;
          iVar7 = iStack_94;
        }
        else {
          uVar4 = uVar5;
        }
        if (uVar5 == 0) {
          if (extraout_r2 == 0) {
LAB_c0525a5e:
            uVar3 = blk_verify_command(*(undefined4 *)(uVar2 + 0xb0),uStack_98 & 2);
            if (uVar3 == 0) {
              uVar5 = extraout_r2_01 & 0xff;
              *(undefined4 *)(uVar2 + 0xd8) = 5;
              if (uVar5 == 0x37) {
                *(undefined4 *)(uVar2 + 0xd4) = 6000;
                *(undefined4 *)(uVar2 + 0xd8) = 1;
              }
              else if (uVar5 < 0x38) {
                if ((uVar5 == 0x1b) || ((uVar5 != 0x1d && (uVar5 != 4)))) {
LAB_c0525b44:
                  *(undefined4 *)(uVar2 + 0xd4) = 6000;
                }
                else {
                  *(undefined4 *)(uVar2 + 0xd4) = 720000;
                  *(undefined4 *)(uVar2 + 0xd8) = 1;
                }
              }
              else {
                if ((uVar5 != 0xa5) && (uVar5 != 0xb8)) goto LAB_c0525b44;
                *(undefined4 *)(uVar2 + 0xd4) = 30000;
              }
              if (uVar6 != 0) {
                auStack_a0[0] = 0x2400000;
                iVar7 = blk_rq_map_kern(param_1,uVar2,iVar1,uVar6);
                if (iVar7 != 0) {
                  uVar3 = 0x4000000;
                  goto LAB_c0525b10;
                }
              }
              __memzero(auStack_88,0x60);
              *(undefined1 **)(uVar2 + 0xc4) = auStack_88;
              *(undefined4 *)(uVar2 + 0xbc) = 0;
              blk_execute_rq(param_1,uStack_8c,uVar2);
              uVar3 = (uint)*(byte *)(uVar2 + 0x9c);
              if (uVar3 == 0) {
                uVar6 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
                if (!CARRY4(uVar8,extraout_r2_00) && uVar8 + extraout_r2_00 <= uVar6) {
                  uVar6 = 0;
                }
                uVar5 = extraout_r2_00;
                if (uVar6 == 0) {
                  uVar5 = arm_copy_to_user(uVar8,iVar1,extraout_r2_00);
                }
              }
              else {
                uVar6 = *(uint *)(uVar2 + 0xbc);
                if ((uVar6 == 0) || (*(int *)(uVar2 + 0xc4) == 0)) goto LAB_c0525b10;
                if (0xf < uVar6) {
                  uVar6 = 0x10;
                }
                uVar5 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
                if (!CARRY4(uVar8,uVar6) && uVar8 + uVar6 <= uVar5) {
                  uVar5 = 0;
                }
                if (uVar5 != 0) goto LAB_c0525b74;
                uVar5 = arm_copy_to_user(uVar8);
              }
              if (uVar5 != 0) goto LAB_c0525b74;
            }
          }
          else {
            uVar4 = uVar8 + uVar4;
            uVar5 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
            if (!CARRY4(uVar4,extraout_r2) && uVar4 + extraout_r2 <= uVar5) {
              uVar5 = 0;
            }
            if (uVar5 == 0) {
              uVar5 = arm_copy_from_user(iVar1,uVar4,extraout_r2);
              if (uVar5 == 0) goto LAB_c0525a5e;
              iVar7 = iVar1 + (extraout_r2 - uVar5);
            }
            else {
              iVar7 = iVar1;
              uVar5 = extraout_r2;
            }
            __memzero(iVar7,uVar5);
LAB_c0525b74:
            uVar3 = 0xfffffff2;
          }
        }
        else {
          uVar3 = 0xfffffff2;
          __memzero(iVar7 + (uVar4 - uVar5),uVar5);
        }
LAB_c0525b10:
        blk_put_request(uVar2);
        uVar2 = uVar3;
LAB_c0525b16:
        kfree(iVar1);
        return uVar2;
      }
    }
    uVar8 = 0xfffffff2;
  }
  return uVar8;
}
