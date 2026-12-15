// 功能：输出 /proc/net/stat/rt_cache 的 per-CPU 路由统计行：遍历各 CPU 的 rt_cache_stat 计数器并用 seq_printf 汇总打印（in_hit/in_slow/out_hit/out_slow 等统计列）。
// 名称：rt_cpu_seq_show
// 地址：0xc06504e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_cpu_seq_show(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  if (param_2 == (undefined4 *)0x1) {
    seq_printf(param_1,
               "entries  in_hit in_slow_tot in_slow_mc in_no_route in_brd in_martian_dst in_martian_src  out_hit out_slow_tot out_slow_mc  gc_total gc_ignored gc_goal_miss gc_dst_overflow in_hlist_search out_hlist_search\n"
              );
  }
  else {
    *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
    uVar1 = DAT_c082fc20;
    __local_bh_enable_ip(0xc06504f2,0x200);
    uStack_40 = param_2[7];
    uStack_44 = param_2[6];
    uStack_4c = param_2[5];
    uStack_54 = param_2[3];
    uStack_50 = param_2[4];
    uStack_5c = param_2[1];
    uStack_58 = param_2[2];
    uStack_60 = *param_2;
    uStack_48 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    seq_printf(param_1,
               "%08x  %08x %08x %08x %08x %08x %08x %08x  %08x %08x %08x %08x %08x %08x %08x %08x %08x \n"
               ,uVar1);
  }
  return 0;
}
