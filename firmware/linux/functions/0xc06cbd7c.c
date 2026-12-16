// 功能：动态分配中断号(irq_desc)：from<0 时用 arch_dynirq_lower_bound 取动态起始号，否则要求 from<=to；在 irq_desc 锁下用 bitmap_find_next_zero_area_off 在 0x100 位位图中查找连续 cnt 个空闲编号，from 指定时编号必须匹配否则返回 -EBUSY；越界(>=0x101)返回 -ENOMEM，cnt==0 或 from>to 返回 -EINVAL；成功时为每个 irq_desc 设置 node/owner 字段、bitmap_set 占位并返回起始编号。
// 名称：__irq_alloc_descs
// 地址：0xc06cbd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __irq_alloc_descs(uint param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;

  if (param_3 == 0) {
LAB_c06cbe3c:
    uVar1 = 0xffffffea;
  }
  else {
    if ((int)param_1 < 0) {
      uVar2 = arch_dynirq_lower_bound(param_2);
      mutex_lock(&DAT_c080c634);
      uVar1 = bitmap_find_next_zero_area_off(0xc083e568,0x100,uVar2,param_3,0,0);
LAB_c06cbdbe:
      if (param_3 + uVar1 < 0x101) {
        puVar4 = &DAT_c080c644 + uVar1 * 0x23;
        uVar3 = uVar1;
        do {
          bVar6 = 0xff < uVar3;
          uVar3 = uVar3 + 1;
          puVar5 = puVar4;
          if (bVar6) {
            puVar5 = (undefined4 *)0x0;
          }
          puVar4 = puVar4 + 0x23;
          puVar5[0x21] = param_5;
        } while (uVar3 != param_3 + uVar1);
        bitmap_set(0xc083e568,uVar1,param_3);
      }
      else {
        uVar1 = 0xfffffff4;
      }
    }
    else {
      if (param_1 < param_2) goto LAB_c06cbe3c;
      mutex_lock(&DAT_c080c634);
      uVar1 = bitmap_find_next_zero_area_off(0xc083e568,0x100,param_1,param_3,0,0);
      if (param_1 == uVar1) goto LAB_c06cbdbe;
      uVar1 = 0xffffffef;
    }
    mutex_unlock(&DAT_c080c634);
  }
  return uVar1;
}
