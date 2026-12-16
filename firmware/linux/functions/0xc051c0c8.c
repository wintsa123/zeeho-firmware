// 功能：查看并准备下一个可处理请求但不启动：检查队列死亡与排空状态，从调度器取出请求、初始化 tag、调用驱动 prep_rq_fn；准备失败则重试，成功后返回请求。
// 名称：blk_peek_request
// 地址：0xc051c0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_peek_request(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;

  do {
    if (param_1[0x1b] == 0) {
      piVar5 = (int *)*param_1;
      pbVar8 = (byte *)param_1[0xd4];
      goto joined_r0xc051c144;
    }
    pbVar8 = *(byte **)(*(int *)(param_1[0x1f] + *(int *)(param_1[0x1c] + _DAT_00000008 * 4) * 4) +
                       0x30);
    while( true ) {
      piVar5 = (int *)*param_1;
joined_r0xc051c144:
      if (param_1 != piVar5) break;
      bVar1 = *pbVar8;
      if ((-((int)((uint)bVar1 << 0x1e) >> 0x1f) != -((int)((uint)bVar1 << 0x1d) >> 0x1f)) &&
         ((~((uint)param_1[0x81] >> 0x19) & 1) == 0)) {
        *pbVar8 = bVar1 | 1;
        return 0;
      }
      if ((param_1[0x81] & 0x40U) != 0) {
        return 0;
      }
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x1c))(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[0x97] == 0) {
LAB_c051c228:
      uVar6 = *(uint *)(iVar2 + 0x28);
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    }
    else {
      if (param_1[0x98] == 2) {
        return 0;
      }
      if (param_1[0x98] == 0) goto LAB_c051c228;
      uVar6 = *(uint *)(iVar2 + 0x28);
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
      if ((uVar6 & 0x8000000) == 0) {
        return 0;
      }
    }
    if ((uVar6 & 0x8000) == 0) {
      if (((uVar6 & 0x1000) != 0) && (*(code **)(*(int *)param_1[3] + 0x24) != (code *)0x0)) {
        (**(code **)(*(int *)param_1[3] + 0x24))(param_1,iVar2);
        uVar6 = *(uint *)(iVar2 + 0x28);
        uVar3 = *(undefined4 *)(iVar2 + 0x2c);
      }
      *(uint *)(iVar2 + 0x28) = uVar6 | 0x8000;
      *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    }
    if (param_1[0x24] == iVar2 || param_1[0x24] == 0) {
      uVar6 = *(uint *)(iVar2 + 0x34);
      uVar4 = *(uint *)(iVar2 + 0x38);
      iVar7 = *(int *)(iVar2 + 0x3c);
      param_1[0x24] = 0;
      uVar6 = uVar6 >> 9;
      param_1[0x22] = uVar4 + uVar6;
      param_1[0x23] = iVar7 + (uint)CARRY4(uVar4,uVar6);
    }
    if ((*(uint *)(iVar2 + 0x28) & 0x10000) != 0) {
      return iVar2;
    }
    if ((param_1[0x9e] != 0) && (*(int *)(iVar2 + 0x34) != 0)) {
      *(short *)(iVar2 + 0x90) = *(short *)(iVar2 + 0x90) + 1;
    }
    if ((code *)param_1[0x15] == (code *)0x0) {
      return iVar2;
    }
    uVar6 = (*(code *)param_1[0x15])(param_1,iVar2);
    if (uVar6 == 0) {
      return iVar2;
    }
    if (uVar6 == 2) {
      if (((param_1[0x9e] == 0) || (*(int *)(iVar2 + 0x34) == 0)) ||
         ((*(uint *)(iVar2 + 0x28) & 0x10000) != 0)) {
        return 0;
      }
      *(short *)(iVar2 + 0x90) = *(short *)(iVar2 + 0x90) + -1;
      return 0;
    }
    if ((uVar6 & 0xfffffffd) != 1) {
      printk(&DAT_c07605bc,"blk_peek_request",uVar6);
      return iVar2;
    }
    if (uVar6 == 3) {
      uVar3 = 0xffffff87;
    }
    else {
      uVar3 = 0xfffffffb;
    }
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 0x100000;
    blk_start_request(iVar2);
    __blk_end_request_all(iVar2,uVar3);
  } while( true );
}
