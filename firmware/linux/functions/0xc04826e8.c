// 功能：munlock 时更新映射页的锁定状态：以 TTU_MUNLOCK 构造 rmap_walk_control 并 rmap_walk 遍历，done 回调 page_not_mapped 提前结束，不真正解除映射。
// 名称：try_to_munlock
// 地址：0xc04826e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void try_to_munlock(undefined4 param_1)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_18 = 0xc0481c39;
  uStack_14 = 0xc0481545;
  uStack_24 = 4;
  uStack_10 = 0xc048247d;
  uStack_20 = 0;
  puStack_1c = &uStack_24;
  uStack_c = 0;
  rmap_walk(param_1,&puStack_1c);
  return;
}
