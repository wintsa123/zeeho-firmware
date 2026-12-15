// 功能：sysctl 的压缩触发处理：仅当用户写入（param_2 非 0）时先 lru_add_drain_all，再以当前 fragmentation 阈值/order 构造 compact_control 对各内存节点逐 zone 调用 compact_zone。
// 名称：sysctl_compaction_handler
// 地址：0xc0478394
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 sysctl_compaction_handler(undefined4 param_1,int param_2)

{
  undefined4 *******pppppppuStack_54;
  undefined4 *******pppppppuStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 *puStack_18;

  if (param_2 == 0) {
    return 0;
  }
  lru_add_drain_all();
  mmioset(&pppppppuStack_54,0,0x44);
  uStack_30 = 2;
  uStack_2c = 1;
  uStack_29 = 1;
  uStack_28 = 0xffffffff;
  if (DAT_c0833ee8 != 0) {
    pppppppuStack_54 = &pppppppuStack_54;
    pppppppuStack_4c = &pppppppuStack_4c;
    puStack_18 = &DAT_c0833eb8;
    uStack_44 = 0;
    uStack_40 = 0;
    pppppppuStack_50 = pppppppuStack_54;
    pppppppuStack_48 = pppppppuStack_4c;
    compact_zone(&DAT_c0833eb8);
  }
  if (DAT_c08341c8 == 0) {
    return 0;
  }
  pppppppuStack_54 = &pppppppuStack_54;
  pppppppuStack_4c = &pppppppuStack_4c;
  uStack_44 = 0;
  uStack_40 = 0;
  puStack_18 = (undefined4 *)&DAT_c0834198;
  pppppppuStack_50 = pppppppuStack_54;
  pppppppuStack_48 = pppppppuStack_4c;
  compact_zone();
  return 0;
}
