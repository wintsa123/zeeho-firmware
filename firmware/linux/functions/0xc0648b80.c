// 功能：generic netlink 组播解绑通知：读锁下遍历各家族的 mcast_groups，找到包含该 group 的家族并调用其 mcast_unbind 回调，传入 socket 与相对组号。
// 名称：genl_unbind
// 地址：0xc0648b80
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_unbind(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  down_read(&DAT_c082fa5c);
  puVar3 = (undefined4 *)&DAT_c084c488;
LAB_c0648b98:
  do {
    for (puVar2 = (undefined4 *)*puVar3; puVar3 != puVar2; puVar2 = (undefined4 *)*puVar2) {
      uVar1 = puVar2[-1];
      if ((uVar1 <= param_2) && (param_2 < puVar2[-2] + uVar1)) {
        if ((code *)puVar2[-7] != (code *)0x0) {
          puVar3 = puVar3 + 2;
          (*(code *)puVar2[-7])(param_1,param_2 - uVar1);
          if (puVar3 == (undefined4 *)&DAT_c084c508) goto LAB_c0648bc0;
          goto LAB_c0648b98;
        }
        break;
      }
    }
    puVar3 = puVar3 + 2;
    if (puVar3 == (undefined4 *)&DAT_c084c508) {
LAB_c0648bc0:
      up_read(&DAT_c082fa5c);
      return;
    }
  } while( true );
}
