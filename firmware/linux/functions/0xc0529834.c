// 功能：bsg 设备的 ioctl 分发：支持 SG_IO（映射/执行/回拷 sg_io_v4）、SG_GET_* 查询，以及转交 scsi_cmd_ioctl 处理传统 SCSI 命令。
// 名称：bsg_ioctl
// 地址：0xc0529834
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bsg_ioctl(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int extraout_r2;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint auStack_120 [2];
  undefined1 auStack_118 [96];
  undefined1 auStack_b8 [92];
  uint uStack_5c;
  undefined1 auStack_58 [64];

  puVar7 = *(undefined4 **)(param_1 + 0x78);
  if (param_2 < 0x2286) {
    if (0x226f < param_2) {
      switch(param_2) {
      case 0x2270:
        uVar1 = __put_user_4(param_3,*(int *)(((uint)auStack_120 & 0xffffe000) + 8) + -1,
                             puVar7[0x13]);
        return uVar1;
      case 0x2271:
        iVar2 = __get_user_4(param_3,*(int *)(((uint)auStack_120 & 0xffffe000) + 8) + -1);
        if (iVar2 == 0) {
          if (extraout_r2 < 1) {
            return 0xffffffea;
          }
          disableIRQinterrupts();
          puVar7[0x13] = extraout_r2;
          enableIRQinterrupts();
          return 0;
        }
        break;
      case 0x2272:
      case 0x2275:
      case 0x2282:
        goto switchD_c052985a_caseD_2272;
      default:
        goto LAB_c0529884;
      case 0x2285:
        puVar5 = *(undefined1 **)(((uint)auStack_120 & 0xffffe000) + 8);
        puVar3 = (undefined1 *)(param_3 + 0xa0);
        puVar4 = puVar3;
        if (param_3 < 0xffffff60) {
          puVar4 = puVar3 + (-1 - (int)puVar5);
        }
        if (param_3 < 0xffffff60 && puVar3 <= puVar5) {
          puVar5 = (undefined1 *)0x0;
        }
        if (puVar5 == (undefined1 *)0x0) {
          iVar2 = arm_copy_from_user(auStack_b8,param_3,0xa0);
          puVar4 = auStack_b8;
          puVar3 = puVar4 + (0xa0 - iVar2);
          if (iVar2 == 0) {
            uVar1 = bsg_map_hdr(puVar7,auStack_b8,*(uint *)(param_1 + 0x20) & 2,auStack_118);
            if (0xfffff000 < uVar1) {
              return uVar1;
            }
            uVar9 = *(undefined4 *)(uVar1 + 0x40);
            uVar8 = 0;
            if (*(int *)(uVar1 + 0xe4) != 0) {
              uVar8 = *(undefined4 *)(*(int *)(uVar1 + 0xe4) + 0x40);
            }
            blk_execute_rq(*puVar7,0,uVar1,((uStack_5c ^ 0x10) & 0x1f) >> 4);
            uVar1 = blk_complete_sgv4_hdr_rq(uVar1,auStack_b8,uVar9,uVar8);
            uVar6 = *(uint *)(((uint)auStack_120 & 0xffffe000) + 8);
            if (param_3 < 0xffffff60 && param_3 + 0xa0 <= uVar6) {
              uVar6 = 0;
            }
            if (uVar6 != 0) {
              return 0xfffffff2;
            }
            iVar2 = arm_copy_to_user(param_3,auStack_b8,0xa0);
            if (iVar2 == 0) {
              return uVar1;
            }
            return 0xfffffff2;
          }
        }
        else {
          puVar3 = auStack_b8;
          iVar2 = 0xa0;
        }
        __memzero(puVar3,iVar2,puVar4);
      }
      return 0xfffffff2;
    }
    if ((param_2 == 1) || (param_2 - 0x2201 < 3)) {
switchD_c052985a_caseD_2272:
      auStack_120[0] = param_3;
      uVar1 = scsi_cmd_ioctl(*puVar7,0,*(undefined4 *)(param_1 + 0x20),param_2);
      return uVar1;
    }
  }
  else if ((param_2 & 0xfffffffb) == 0x5382) goto switchD_c052985a_caseD_2272;
LAB_c0529884:
  return 0xffffffe7;
}
