// 功能：为 skb 生成/刷新设备元数据目的缓存（metadata dst）：要求 netdev_ops 提供 ndo_fill_metadata_dst；若已有 metadata dst，则分配同尺寸新对象、复制其内容、替换 skb->_skb_refdst 并调用驱动回调完成填充；失败返回 -ENOMEM/-EINVAL。
// 名称：dev_fill_metadata_dst
// 地址：0xc0623ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_fill_metadata_dst(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;

  if ((*(int *)(param_1 + 0x130) == 0) || (*(int *)(*(int *)(param_1 + 0x130) + 0xf0) == 0)) {
    return 0xffffffea;
  }
  uVar6 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if ((uVar6 != 0) && ((int)((uint)*(ushort *)(uVar6 + 0x30) << 0x16) < 0)) {
    bVar1 = *(byte *)(uVar6 + 0x98);
    uVar3 = metadata_dst_alloc((uint)bVar1,0x2080020);
    if (uVar3 != 0) {
      mmiocpy((void *)(uVar3 + 0x58),(void *)(uVar6 + 0x58),bVar1 + 0x48);
      uVar6 = *(uint *)(param_2 + 0x48);
      if (uVar6 != 0) {
        if (-1 < (int)(uVar6 << 0x1f)) {
          dst_release(uVar6 & 0xfffffffe);
        }
        *(undefined4 *)(param_2 + 0x48) = 0;
      }
      piVar5 = (int *)(uVar3 + 0x40);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      *(uint *)(param_2 + 0x48) = uVar3;
      if ((uVar3 < 0xfffff001) && ((void *)(uVar3 + 0x58) != (void *)0x0)) {
        if ((int)((uint)*(byte *)(uVar3 + 0x99) << 0x1f) < 0) {
                    /* WARNING: Could not recover jumptable at 0xc0624088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (**(code **)(*(int *)(param_1 + 0x130) + 0xf0))(param_1,param_2);
          return uVar4;
        }
        return 0xffffffea;
      }
    }
  }
  return 0xfffffff4;
}
