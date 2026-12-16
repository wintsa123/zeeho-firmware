// 功能：generic netlink 组播绑定检查：读锁下遍历各家族 mcast_groups 查找对应组，在 init_net 或允许 netns 的家族上调用其 mcast_bind 回调并返回结果，默认返回 -ENOENT。
// 名称：genl_bind
// 地址：0xc0648be4
// 组件：Linux
// 反编译器：Ghidra 12.2

code * genl_bind(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  code *pcVar5;

  down_read(&DAT_c082fa5c);
  puVar4 = (undefined4 *)&DAT_c084c488;
  pcVar5 = (code *)0xfffffffe;
LAB_c0648c0a:
  do {
    for (puVar2 = (undefined4 *)*puVar4; puVar4 != puVar2; puVar2 = (undefined4 *)*puVar2) {
      uVar3 = puVar2[-1];
      if ((uVar3 <= param_2) && (param_2 < puVar2[-2] + uVar3)) {
        pcVar5 = (code *)0xfffffffe;
        if (param_1 == &DAT_c082e2c8) {
          bVar1 = 0;
        }
        else {
          bVar1 = (*(byte *)(puVar2 + -0xb) ^ 1) & 1;
        }
        if ((bVar1 == 0) && (pcVar5 = (code *)puVar2[-8], pcVar5 != (code *)0x0)) {
          pcVar5 = (code *)(*pcVar5)(param_1,param_2 - uVar3);
          puVar4 = puVar4 + 2;
          if (puVar4 == (undefined4 *)&DAT_c084c508) goto LAB_c0648c32;
          goto LAB_c0648c0a;
        }
        break;
      }
    }
    puVar4 = puVar4 + 2;
    if (puVar4 == (undefined4 *)&DAT_c084c508) {
LAB_c0648c32:
      up_read(&DAT_c082fa5c);
      return pcVar5;
    }
  } while( true );
}
