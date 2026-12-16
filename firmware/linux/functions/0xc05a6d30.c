// 功能：sg 新写接口：从用户态读取请求头，分配并填充 sg_request，校验 SCSI 命令合法性，设置超时后调用 sg_common_write 提交请求。
// 名称：sg_new_write
// 地址：0xc05a6d30
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_new_write(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
                 undefined1 param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [252];

  if (param_4 < 0x40) {
    uVar7 = 0xffffffea;
  }
  else {
    uVar7 = *(uint *)(((uint)auStack_120 & 0xffffe000) + 8);
    if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      *(undefined1 *)(param_1 + 0xe4d) = 1;
      iVar1 = sg_add_request();
      if (iVar1 == 0) {
        uVar7 = 0xffffffdf;
      }
      else {
        *(undefined1 *)(iVar1 + 0xc6) = param_7;
        iVar2 = arm_copy_from_user(iVar1 + 0x24,param_3,0x40);
        if (iVar2 == 0) {
          if (*(int *)(iVar1 + 0x24) != 0x53) {
            sg_remove_request(param_1,iVar1);
            return 0xffffffda;
          }
          if (*(int *)(iVar1 + 0x44) << 0x1d < 0) {
            if (*(uint *)(param_1 + 0x30) < *(uint *)(iVar1 + 0x30)) {
              sg_remove_request(param_1,iVar1);
              return 0xfffffff4;
            }
            if (*(int *)(iVar1 + 0x44) << 0x1f < 0) {
              sg_remove_request(param_1,iVar1);
              return 0xffffffea;
            }
            if (*(char *)(param_1 + 0xe51) != '\0') {
              sg_remove_request(param_1,iVar1);
              return 0xfffffff0;
            }
          }
          uVar7 = __msecs_to_jiffies(*(undefined4 *)(iVar1 + 0x40));
          uVar3 = *(uint *)(iVar1 + 0x38);
          if (0x7ffffffe < uVar7) {
            uVar7 = 0x7fffffff;
          }
          if ((uVar3 == 0) || (uVar4 = (uint)*(byte *)(iVar1 + 0x2c), 0xf6 < (uVar4 - 6 & 0xff))) {
            sg_remove_request(param_1,iVar1);
            return 0xffffffa6;
          }
          uVar8 = *(uint *)(((uint)auStack_120 & 0xffffe000) + 8);
          uVar5 = uVar3 + uVar4;
          uVar6 = uVar5;
          if (!CARRY4(uVar3,uVar4)) {
            uVar6 = (uVar5 - uVar8) - 1;
          }
          if (!CARRY4(uVar3,uVar4) && uVar5 <= uVar8) {
            uVar8 = 0;
          }
          if ((uVar8 == 0) &&
             (iVar2 = arm_copy_from_user(auStack_11c,uVar3,uVar4,uVar6), iVar2 == 0)) {
            if ((param_6 != 0) &&
               ((*(char *)(**(int **)(*(int *)(param_2 + 0x78) + 8) + 100) != '\x06' &&
                (iVar2 = blk_verify_command(auStack_11c,*(uint *)(param_2 + 0x20) & 2), iVar2 != 0))
               )) {
              sg_remove_request(param_1,iVar1);
              return 0xffffffff;
            }
            uVar7 = sg_common_write_constprop_0(param_1,iVar1,auStack_11c,uVar7);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            if (param_8 != (int *)0x0) {
              *param_8 = iVar1;
            }
            return param_4;
          }
        }
        sg_remove_request(param_1,iVar1);
        uVar7 = 0xfffffff2;
      }
    }
    else {
      uVar7 = 0xfffffff2;
    }
  }
  return uVar7;
}
