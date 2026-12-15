// 功能：deadline 派发请求：检查写请求饥饿与 fifo 超时，按批量上限从读/写 fifo 取出请求，经 elv_dispatch_add_tail 加入硬件派发队列并返回派发数量。
// 名称：deadline_dispatch_requests
// 地址：0xc052b720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_dispatch_requests(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  piVar4 = *(int **)(*(int *)(param_1 + 0xc) + 4);
  iVar6 = piVar4[7];
  if ((iVar6 == 0) && (iVar6 = piVar4[6], iVar6 == 0)) {
    if (piVar4 + 2 == (int *)piVar4[2]) goto LAB_c052b7d8;
LAB_c052b748:
    if (*piVar4 == 0) goto LAB_c052b7e2;
    if ((piVar4 + 4 != (int *)piVar4[4]) &&
       (uVar3 = piVar4[9], piVar4[9] = uVar3 + 1, (uint)piVar4[0xd] <= uVar3)) goto LAB_c052b75e;
    iVar2 = 0;
  }
  else {
    if ((uint)piVar4[8] < (uint)piVar4[0xc]) {
      iVar2 = piVar4[8] + 1;
      goto LAB_c052b790;
    }
    if (piVar4 + 2 != (int *)piVar4[2]) goto LAB_c052b748;
LAB_c052b7d8:
    if (piVar4 + 4 == (int *)piVar4[4]) {
      return 0;
    }
LAB_c052b75e:
    if (piVar4[1] == 0) {
LAB_c052b7e2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc052b7e2);
      (*pcVar1)();
    }
    iVar2 = 1;
    piVar4[9] = 0;
  }
  iVar6 = piVar4[(iVar2 + 1) * 2];
  if ((-30000 - *(int *)(iVar6 + 8) < 0) && (piVar4[iVar2 + 6] != 0)) {
    iVar6 = piVar4[iVar2 + 6];
  }
  iVar2 = 1;
LAB_c052b790:
  piVar4[8] = iVar2;
  uVar3 = *(uint *)(iVar6 + 0x2c);
  piVar4[6] = 0;
  piVar4[7] = 0;
  iVar2 = rb_next(iVar6 + 0x50);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -0x50;
  }
  piVar4[(uVar3 >> 0x1d != 0) + 6] = iVar2;
  uVar5 = *(undefined4 *)(iVar6 + 0x18);
  deadline_remove_request(uVar5,iVar6);
  elv_dispatch_add_tail(uVar5,iVar6);
  return 1;
}
