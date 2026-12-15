// 功能：为连接请求查路由：调用 inet_csk_route_req 基于监听 sock 与 request_sock 解析输出路由并返回结果。
// 名称：tcp_v4_route_req
// 地址：0xc066bc24
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_route_req(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  inet_csk_route_req();
  if (param_4 != 0) {
    *(bool *)param_4 = *(int *)(param_2 + 0x24) == *param_3;
  }
  return;
}
