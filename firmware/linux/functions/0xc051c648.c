// 功能：轮询等待 MQ 请求完成：在队列支持 poll 时统计轮询次数，先刷新 plug，再调用 MQ 驱动 poll 回调并解析结果，命中完成请求返回 1，否则返回 0。
// 名称：blk_poll
// 地址：0xc051c648
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_poll(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_98 [128];

  if (*(int *)(param_1 + 0x6c) == 0) {
    return 0;
  }
  if ((*(int *)(*(int *)(param_1 + 0x6c) + 8) != 0 && param_2 != 0xffffffff) &&
     (*(int *)(param_1 + 0x204) << 9 < 0)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x7c) + (param_2 >> 0x10) * 4);
    *(int *)(iVar4 + 0xe4) = *(int *)(iVar4 + 0xe4) + 1;
    puVar2 = *(uint **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    if (puVar2[0xe7] != 0) {
      blk_flush_plug_list();
      puVar2 = *(uint **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    }
    uVar5 = *puVar2;
    if (-1 < *(int *)((uint)(auStack_98 + 0x80) & 0xffffe000) << 0x1e) {
      piVar6 = (int *)((uint)(auStack_98 + 0x80) & 0xffffe000);
      do {
        *(int *)(iVar4 + 0xe8) = *(int *)(iVar4 + 0xe8) + 1;
        iVar1 = (**(code **)(*(int *)(param_1 + 0x6c) + 8))(iVar4,param_2 & 0xffff);
        if (0 < iVar1) {
          *(int *)(iVar4 + 0xec) = *(int *)(iVar4 + 0xec) + 1;
          **(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) = 0;
          return 1;
        }
        piVar3 = (int *)piVar6[3];
        if ((((uVar5 & 0x81) != 0) && (*(int *)piVar3[1] << 0x1f < 0)) &&
           (((int)(uVar5 << 0x1f) < 0 || (piVar3[0xd8] << 0x17 < 0)))) {
          *piVar3 = 0;
          piVar3 = (int *)piVar6[3];
        }
        if (*piVar3 == 0) {
          return 1;
        }
      } while ((iVar1 == 0) && (-1 < *piVar6 << 0x1e));
    }
  }
  return 0;
}
