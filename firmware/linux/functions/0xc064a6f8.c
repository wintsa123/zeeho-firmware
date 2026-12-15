// 功能：将 skb 与钩子状态加入 netfilter 排队：取协议族 afinfo 分配 nf_queue_entry（含 0x38 字节头与协议状态），拷贝状态、获取设备/socket 引用并拍摄 hook 上下文，调用 queue_handler->enqueue 交给用户态裁决；入队成功返回 0，失败时释放引用并 drop 或按 NF_REPEAT 位恢复钩子指针返回 1，最终 kfree_skb。
// 名称：nf_queue
// 地址：0xc064a6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_queue(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  void *__s;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;

  puVar15 = (undefined4 *)*param_3;
  param_2[7] = puVar15;
  puVar14 = *(undefined4 **)(param_2[6] + 0x464);
  if (puVar14 == (undefined4 *)0x0) {
    kfree(0);
  }
  else {
    iVar13 = *(int *)(&DAT_c080196c + (uint)*(byte *)(param_2 + 2) * 4);
    if ((iVar13 == 0) ||
       (__s = (void *)__kmalloc(*(int *)(iVar13 + 0x18) + 0x38,0x2080020), __s == (void *)0x0)) {
      kfree(0);
      goto LAB_c064a7f0;
    }
    uVar2 = *param_2;
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar9 = param_2[3];
    uVar12 = *(undefined4 *)(iVar13 + 0x18);
    uVar3 = param_2[4];
    uVar5 = param_2[5];
    uVar7 = param_2[6];
    uVar10 = param_2[7];
    uVar16 = param_2[8];
    mmioset(__s,0,0x38);
    *(int *)((int)__s + 8) = param_1;
    *(undefined4 *)((int)__s + 0x10) = uVar2;
    *(undefined4 *)((int)__s + 0x14) = uVar4;
    *(undefined4 *)((int)__s + 0x18) = uVar6;
    *(undefined4 *)((int)__s + 0x1c) = uVar9;
    *(undefined4 *)((int)__s + 0x20) = uVar3;
    *(undefined4 *)((int)__s + 0x24) = uVar5;
    *(undefined4 *)((int)__s + 0x28) = uVar7;
    *(undefined4 *)((int)__s + 0x2c) = uVar10;
    *(undefined4 *)((int)__s + 0x30) = uVar16;
    *(short *)((int)__s + 0x34) = (short)uVar12 + 0x38;
    nf_queue_entry_get_refs(__s);
    if (((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0) &&
       (uVar11 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar11 != 0)) {
      piVar8 = (int *)(uVar11 + 0x40);
      *(uint *)(param_1 + 0x48) = uVar11;
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + 1;
    }
    (**(code **)(iVar13 + 0x10))(param_1,__s);
    iVar13 = (*(code *)*puVar14)(__s,param_4 >> 0x10);
    if (-1 < iVar13) {
      return 0;
    }
    nf_queue_entry_release_refs(__s);
    kfree(__s);
    if (iVar13 != -3) goto LAB_c064a7f0;
  }
  if ((param_4 & 0x8000) != 0) {
    *param_3 = *puVar15;
    return 1;
  }
LAB_c064a7f0:
  kfree_skb(param_1);
  return 0;
}
